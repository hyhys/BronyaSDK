#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CLFIGBPHLHI.h"

#define LEEEMFAEDLN_CTOR_OFFSET UNITYSDK_OFFSET(0xC634BE0)
#define LEEEMFAEDLN_HOKENEHPKKJ_OFFSET UNITYSDK_OFFSET(0xC634BC0)
#define LEEEMFAEDLN_CHDAMDCDHOD_OFFSET UNITYSDK_OFFSET(0xC634BD0)

namespace offsets {
struct LEEEMFAEDLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76844u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDFDHGPENJD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC634BE0u;
    static constexpr ::std::uintptr_t kRva_HOKENEHPKKJ = 0xC634BC0u;
    static constexpr ::std::uintptr_t kRva_CHDAMDCDHOD = 0xC634BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEEEMFAEDLN_TypeDefinitionIndex = 76844u;
#pragma pack(push, 1)
class LEEEMFAEDLN : public ::CLFIGBPHLHI {
public:
    ::System::Single JDFDHGPENJD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC634BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEEEMFAEDLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEEEMFAEDLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOKENEHPKKJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOKENEHPKKJ { static constexpr ::std::uintptr_t rva = 0xC634BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKENEHPKKJ"; using Fn = Fn_HOKENEHPKKJ; };
    ::System::Single HOKENEHPKKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEEEMFAEDLN_HOKENEHPKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEEEMFAEDLN_HOKENEHPKKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHDAMDCDHOD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CHDAMDCDHOD { static constexpr ::std::uintptr_t rva = 0xC634BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHDAMDCDHOD"; using Fn = Fn_CHDAMDCDHOD; };
    ::System::Void CHDAMDCDHOD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEEEMFAEDLN_CHDAMDCDHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEEEMFAEDLN_CHDAMDCDHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEEEMFAEDLN) == 0x30, "LEEEMFAEDLN size mismatch");
static_assert(offsetof(LEEEMFAEDLN, JDFDHGPENJD) == 0x28, "LEEEMFAEDLN.JDFDHGPENJD offset mismatch");
UNITYSDK_DIAG_POP

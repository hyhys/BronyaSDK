#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMBPAEBCDLE.h"

#define OMAFNEHLDED_CTOR_OFFSET UNITYSDK_OFFSET(0xD012880)
#define OMAFNEHLDED_AJAMJDIIFDO_OFFSET UNITYSDK_OFFSET(0xD012740)
#define OMAFNEHLDED_DFIPKNDNEBP_OFFSET UNITYSDK_OFFSET(0xD012830)

namespace offsets {
struct OMAFNEHLDED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80361u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKEPLPHNFIA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD012880u;
    static constexpr ::std::uintptr_t kRva_AJAMJDIIFDO = 0xD012740u;
    static constexpr ::std::uintptr_t kRva_DFIPKNDNEBP = 0xD012830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMAFNEHLDED_TypeDefinitionIndex = 80361u;
#pragma pack(push, 1)
class OMAFNEHLDED : public ::FMBPAEBCDLE {
public:
    ::System::Single BKEPLPHNFIA; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD012880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAFNEHLDED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAFNEHLDED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJAMJDIIFDO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AJAMJDIIFDO { static constexpr ::std::uintptr_t rva = 0xD012740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJAMJDIIFDO"; using Fn = Fn_AJAMJDIIFDO; };
    ::System::Void AJAMJDIIFDO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAFNEHLDED_AJAMJDIIFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAFNEHLDED_AJAMJDIIFDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFIPKNDNEBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFIPKNDNEBP { static constexpr ::std::uintptr_t rva = 0xD012830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFIPKNDNEBP"; using Fn = Fn_DFIPKNDNEBP; };
    ::System::Void DFIPKNDNEBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMAFNEHLDED_DFIPKNDNEBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMAFNEHLDED_DFIPKNDNEBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMAFNEHLDED) == 0x48, "OMAFNEHLDED size mismatch");
static_assert(offsetof(OMAFNEHLDED, BKEPLPHNFIA) == 0x40, "OMAFNEHLDED.BKEPLPHNFIA offset mismatch");
UNITYSDK_DIAG_POP

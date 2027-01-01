#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEOOCCDLCKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF11A80)

namespace offsets {
struct OEOOCCDLCKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66360u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLABGHEAGMI = 0x10u;
    static constexpr ::std::size_t kField_NMBKAIEIAPE = 0x14u;
    static constexpr ::std::size_t kField_BIOFDPICHLC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF11A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEOOCCDLCKJ_TypeDefinitionIndex = 66360u;
#pragma pack(push, 1)
class OEOOCCDLCKJ : public ::Il2CppObject {
public:
    ::System::UInt32 GLABGHEAGMI; // 0x10
    ::System::UInt32 NMBKAIEIAPE; // 0x14
    ::System::UInt32 BIOFDPICHLC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF11A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOOCCDLCKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOOCCDLCKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEOOCCDLCKJ) == 0x20, "OEOOCCDLCKJ size mismatch");
static_assert(offsetof(OEOOCCDLCKJ, GLABGHEAGMI) == 0x10, "OEOOCCDLCKJ.GLABGHEAGMI offset mismatch");
static_assert(offsetof(OEOOCCDLCKJ, NMBKAIEIAPE) == 0x14, "OEOOCCDLCKJ.NMBKAIEIAPE offset mismatch");
static_assert(offsetof(OEOOCCDLCKJ, BIOFDPICHLC) == 0x18, "OEOOCCDLCKJ.BIOFDPICHLC offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPNACKEGJIF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51E250)
#define HPNACKEGJIF_KKMDPIMBCML_OFFSET UNITYSDK_OFFSET(0x1E51A9C0)
#define HPNACKEGJIF_KKMDPIMBCML_OFFSET_2 UNITYSDK_OFFSET(0x1E51E260)

namespace offsets {
struct HPNACKEGJIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43484u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INEPFFPOFGM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E51E250u;
    static constexpr ::std::uintptr_t kRva_KKMDPIMBCML = 0x1E51A9C0u;
    static constexpr ::std::uintptr_t kRva_KKMDPIMBCML_2 = 0x1E51E260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPNACKEGJIF_TypeDefinitionIndex = 43484u;
#pragma pack(push, 1)
class HPNACKEGJIF : public ::Il2CppObject {
public:
    ::BACGJKIKHEO* INEPFFPOFGM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BACGJKIKHEO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E51E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BACGJKIKHEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNACKEGJIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BACGJKIKHEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNACKEGJIF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKMDPIMBCML = ::AJPKLDCIKGL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KKMDPIMBCML { static constexpr ::std::uintptr_t rva = 0x1E51A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKMDPIMBCML"; using Fn = Fn_KKMDPIMBCML; };
    ::AJPKLDCIKGL* KKMDPIMBCML(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNACKEGJIF_KKMDPIMBCML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJPKLDCIKGL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNACKEGJIF_KKMDPIMBCML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKMDPIMBCML_2 = ::AJPKLDCIKGL* (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_KKMDPIMBCML_2 { static constexpr ::std::uintptr_t rva = 0x1E51E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKMDPIMBCML"; using Fn = Fn_KKMDPIMBCML_2; };
    ::AJPKLDCIKGL* KKMDPIMBCML_2(::GPLMLPKBGGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNACKEGJIF_KKMDPIMBCML_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJPKLDCIKGL* (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNACKEGJIF_KKMDPIMBCML_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPNACKEGJIF) == 0x18, "HPNACKEGJIF size mismatch");
static_assert(offsetof(HPNACKEGJIF, INEPFFPOFGM) == 0x10, "HPNACKEGJIF.INEPFFPOFGM offset mismatch");
UNITYSDK_DIAG_POP

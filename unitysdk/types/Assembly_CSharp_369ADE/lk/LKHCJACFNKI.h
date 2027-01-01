#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKHCJACFNKI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC74CDD0)
#define LKHCJACFNKI_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xC74C7B0)
#define LKHCJACFNKI_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xC74C880)
#define LKHCJACFNKI_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0xC74C930)
#define LKHCJACFNKI_CEEFDPKLOIP_OFFSET UNITYSDK_OFFSET(0xC74CB30)

namespace offsets {
struct LKHCJACFNKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62113u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GLENLDLOJJL = 0x6DA40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC74CDD0u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xC74C7B0u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0xC74C880u;
    static constexpr ::std::uintptr_t kRva_IAONPECOKLB = 0xC74C930u;
    static constexpr ::std::uintptr_t kRva_CEEFDPKLOIP = 0xC74CB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKHCJACFNKI_TypeDefinitionIndex = 62113u;
#pragma pack(push, 1)
class LKHCJACFNKI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::StageType, ::MEAECMOABPE*>** StaticGet_GLENLDLOJJL() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::StageType, ::MEAECMOABPE*>**>(::Il2CppClass::GetStaticFieldFromIndex(LKHCJACFNKI_TypeDefinitionIndex, 0x6DA40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC74CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHCJACFNKI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHCJACFNKI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(::RPG::GameCore::StageType, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xC74C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    static ::System::Void BKJGMFOKKKN(::RPG::GameCore::StageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHCJACFNKI_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::StageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHCJACFNKI_BKJGMFOKKKN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(::RPG::GameCore::StageType, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0xC74C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    static ::System::Void GNCJAGHKEPO(::RPG::GameCore::StageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHCJACFNKI_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::StageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHCJACFNKI_GNCJAGHKEPO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IAONPECOKLB = ::System::Boolean (*)(::RPG::GameCore::StageType, ::MEAECMOABPE**, const ::MethodInfo*);
    struct Hook_IAONPECOKLB { static constexpr ::std::uintptr_t rva = 0xC74C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAONPECOKLB"; using Fn = Fn_IAONPECOKLB; };
    static ::System::Boolean IAONPECOKLB(::RPG::GameCore::StageType a1, ::MEAECMOABPE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHCJACFNKI_IAONPECOKLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::StageType, ::MEAECMOABPE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHCJACFNKI_IAONPECOKLB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CEEFDPKLOIP = ::System::Boolean (*)(::MEAECMOABPE**, const ::MethodInfo*);
    struct Hook_CEEFDPKLOIP { static constexpr ::std::uintptr_t rva = 0xC74CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEEFDPKLOIP"; using Fn = Fn_CEEFDPKLOIP; };
    static ::System::Boolean CEEFDPKLOIP(::MEAECMOABPE** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHCJACFNKI_CEEFDPKLOIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MEAECMOABPE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHCJACFNKI_CEEFDPKLOIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKHCJACFNKI) == 0x10, "LKHCJACFNKI size mismatch");
UNITYSDK_DIAG_POP

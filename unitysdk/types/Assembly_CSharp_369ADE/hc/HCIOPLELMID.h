#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HCIOPLELMID_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x176CCB00)
#define HCIOPLELMID_SET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x176CCB10)
#define HCIOPLELMID_IHIHFINNDAJ_OFFSET UNITYSDK_OFFSET(0x176CCB20)

namespace offsets {
struct HCIOPLELMID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58910u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_IsEnabled_k_u_BackingField = 0x161A0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnabled = 0x176CCB00u;
    static constexpr ::std::uintptr_t kRva_set_IsEnabled = 0x176CCB10u;
    static constexpr ::std::uintptr_t kRva_IHIHFINNDAJ = 0x176CCB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCIOPLELMID_TypeDefinitionIndex = 58910u;
#pragma pack(push, 1)
class HCIOPLELMID : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsEnabled_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HCIOPLELMID_TypeDefinitionIndex, 0x161A0u));
    }
    using Fn_get_IsEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsEnabled { static constexpr ::std::uintptr_t rva = 0x176CCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnabled"; using Fn = Fn_get_IsEnabled; };
    static ::System::Boolean get_IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCIOPLELMID_GET_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCIOPLELMID_GET_ISENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsEnabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnabled { static constexpr ::std::uintptr_t rva = 0x176CCB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnabled"; using Fn = Fn_set_IsEnabled; };
    static ::System::Void set_IsEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCIOPLELMID_SET_ISENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCIOPLELMID_SET_ISENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IHIHFINNDAJ = ::System::Void (*)(::System::String*, ::System::String*, ::RPG::GameCore::FixPoint, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IHIHFINNDAJ { static constexpr ::std::uintptr_t rva = 0x176CCB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHIHFINNDAJ"; using Fn = Fn_IHIHFINNDAJ; };
    static ::System::Void IHIHFINNDAJ(::System::String* a1, ::System::String* a2, ::RPG::GameCore::FixPoint a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCIOPLELMID_IHIHFINNDAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::RPG::GameCore::FixPoint, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCIOPLELMID_IHIHFINNDAJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCIOPLELMID) == 0x10, "HCIOPLELMID size mismatch");
UNITYSDK_DIAG_POP

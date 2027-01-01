#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCOPNHONHO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA55990)
#define MNCOPNHONHO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCA559D0)
#define MNCOPNHONHO_U_U_C_CREATECAMERAVIEW_B_131_0_OFFSET UNITYSDK_OFFSET(0xCA559E0)
#define MNCOPNHONHO_U_U_C_REPORTGAMEEND_B_358_0_OFFSET UNITYSDK_OFFSET(0xCA55A00)

namespace offsets {
struct MNCOPNHONHO__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80265u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_131_0 = 0xC440u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_358_0 = 0xC448u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xC450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA55990u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA559D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateCameraView_b_u_131_0 = 0xCA559E0u;
    static constexpr ::std::uintptr_t kRva_m_ReportGameEnd_b_u_358_0 = 0xCA55A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__u_u_c_TypeDefinitionIndex = 80265u;
#pragma pack(push, 1)
class MNCOPNHONHO__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_131_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MNCOPNHONHO__u_u_c_TypeDefinitionIndex, 0xC440u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_358_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MNCOPNHONHO__u_u_c_TypeDefinitionIndex, 0xC448u));
    }
    [[nodiscard]] static ::MNCOPNHONHO__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MNCOPNHONHO__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MNCOPNHONHO__u_u_c_TypeDefinitionIndex, 0xC450u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA55990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA559D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCameraView_b_u_131_0 = ::System::Void (*)(void*, ::MNCOPNHONHO*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_CreateCameraView_b_u_131_0 { static constexpr ::std::uintptr_t rva = 0xCA559E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateCameraView>b__131_0"; using Fn = Fn_m_CreateCameraView_b_u_131_0; };
    ::System::Void m_CreateCameraView_b_u_131_0(::MNCOPNHONHO* a1, ::INMMPMDELKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_CREATECAMERAVIEW_B_131_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNCOPNHONHO*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_CREATECAMERAVIEW_B_131_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReportGameEnd_b_u_358_0 = ::System::String* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_m_ReportGameEnd_b_u_358_0 { static constexpr ::std::uintptr_t rva = 0xCA55A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReportGameEnd>b__358_0"; using Fn = Fn_m_ReportGameEnd_b_u_358_0; };
    ::System::String* m_ReportGameEnd_b_u_358_0(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_REPORTGAMEEND_B_358_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_REPORTGAMEEND_B_358_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__u_u_c) == 0x10, "MNCOPNHONHO__u_u_c size mismatch");
UNITYSDK_DIAG_POP

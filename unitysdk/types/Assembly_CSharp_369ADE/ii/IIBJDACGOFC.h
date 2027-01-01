#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIBJDACGOFC_LLMDNCAOCDN_OFFSET UNITYSDK_OFFSET(0xBDAB3A0)
#define IIBJDACGOFC_DIPJEIDGKJN_OFFSET UNITYSDK_OFFSET(0xBDAB8F0)
#define IIBJDACGOFC_HIKEHGFJNEP_OFFSET UNITYSDK_OFFSET(0xBDABAE0)
#define IIBJDACGOFC_HPEKPJEJFAM_OFFSET UNITYSDK_OFFSET(0xBDABCA0)
#define IIBJDACGOFC_BKNLHOCDJEN_OFFSET UNITYSDK_OFFSET(0xBDABD80)
#define IIBJDACGOFC_LFIHLIIJADO_OFFSET UNITYSDK_OFFSET(0xBDAC190)
#define IIBJDACGOFC_INJNPNNFLCG_OFFSET UNITYSDK_OFFSET(0xBDAB840)
#define IIBJDACGOFC_KEBAJCBEKFK_OFFSET UNITYSDK_OFFSET(0xBDAB6E0)

namespace offsets {
struct IIBJDACGOFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59558u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CIMCIDALGGF = 0x6D920u;
    static constexpr ::std::uintptr_t kRva_LLMDNCAOCDN = 0xBDAB3A0u;
    static constexpr ::std::uintptr_t kRva_DIPJEIDGKJN = 0xBDAB8F0u;
    static constexpr ::std::uintptr_t kRva_HIKEHGFJNEP = 0xBDABAE0u;
    static constexpr ::std::uintptr_t kRva_HPEKPJEJFAM = 0xBDABCA0u;
    static constexpr ::std::uintptr_t kRva_BKNLHOCDJEN = 0xBDABD80u;
    static constexpr ::std::uintptr_t kRva_LFIHLIIJADO = 0xBDAC190u;
    static constexpr ::std::uintptr_t kRva_INJNPNNFLCG = 0xBDAB840u;
    static constexpr ::std::uintptr_t kRva_KEBAJCBEKFK = 0xBDAB6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIBJDACGOFC_TypeDefinitionIndex = 59558u;
#pragma pack(push, 1)
class IIBJDACGOFC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::SkinnedMeshRenderer*>** StaticGet_CIMCIDALGGF() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::SkinnedMeshRenderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(IIBJDACGOFC_TypeDefinitionIndex, 0x6D920u));
    }
    using Fn_LLMDNCAOCDN = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LLMDNCAOCDN { static constexpr ::std::uintptr_t rva = 0xBDAB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLMDNCAOCDN"; using Fn = Fn_LLMDNCAOCDN; };
    static ::System::Void LLMDNCAOCDN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBJDACGOFC_LLMDNCAOCDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBJDACGOFC_LLMDNCAOCDN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIPJEIDGKJN = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DIPJEIDGKJN { static constexpr ::std::uintptr_t rva = 0xBDAB8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPJEIDGKJN"; using Fn = Fn_DIPJEIDGKJN; };
    static ::System::Void DIPJEIDGKJN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBJDACGOFC_DIPJEIDGKJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBJDACGOFC_DIPJEIDGKJN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HIKEHGFJNEP = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HIKEHGFJNEP { static constexpr ::std::uintptr_t rva = 0xBDABAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIKEHGFJNEP"; using Fn = Fn_HIKEHGFJNEP; };
    static ::System::Void HIKEHGFJNEP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBJDACGOFC_HIKEHGFJNEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBJDACGOFC_HIKEHGFJNEP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HPEKPJEJFAM = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HPEKPJEJFAM { static constexpr ::std::uintptr_t rva = 0xBDABCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPEKPJEJFAM"; using Fn = Fn_HPEKPJEJFAM; };
    static ::System::Void HPEKPJEJFAM(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBJDACGOFC_HPEKPJEJFAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBJDACGOFC_HPEKPJEJFAM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BKNLHOCDJEN = ::UnityEngine::Transform* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BKNLHOCDJEN { static constexpr ::std::uintptr_t rva = 0xBDABD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKNLHOCDJEN"; using Fn = Fn_BKNLHOCDJEN; };
    static ::UnityEngine::Transform* BKNLHOCDJEN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBJDACGOFC_BKNLHOCDJEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBJDACGOFC_BKNLHOCDJEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LFIHLIIJADO = ::Il2CppList<::UnityEngine::SkinnedMeshRenderer*>* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_LFIHLIIJADO { static constexpr ::std::uintptr_t rva = 0xBDAC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIHLIIJADO"; using Fn = Fn_LFIHLIIJADO; };
    static ::Il2CppList<::UnityEngine::SkinnedMeshRenderer*>* LFIHLIIJADO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBJDACGOFC_LFIHLIIJADO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::SkinnedMeshRenderer*>* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBJDACGOFC_LFIHLIIJADO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_INJNPNNFLCG = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_INJNPNNFLCG { static constexpr ::std::uintptr_t rva = 0xBDAB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJNPNNFLCG"; using Fn = Fn_INJNPNNFLCG; };
    static ::System::Boolean INJNPNNFLCG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBJDACGOFC_INJNPNNFLCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBJDACGOFC_INJNPNNFLCG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KEBAJCBEKFK = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KEBAJCBEKFK { static constexpr ::std::uintptr_t rva = 0xBDAB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEBAJCBEKFK"; using Fn = Fn_KEBAJCBEKFK; };
    static ::System::Boolean KEBAJCBEKFK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBJDACGOFC_KEBAJCBEKFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBJDACGOFC_KEBAJCBEKFK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIBJDACGOFC) == 0x10, "IIBJDACGOFC size mismatch");
UNITYSDK_DIAG_POP

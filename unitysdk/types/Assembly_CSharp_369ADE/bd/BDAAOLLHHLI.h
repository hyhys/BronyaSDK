#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDAAOLLHHLI_CCTOR_OFFSET UNITYSDK_OFFSET(0xBB1C8E0)
#define BDAAOLLHHLI_GPKIEBPEKDG_OFFSET UNITYSDK_OFFSET(0xBB1BD90)
#define BDAAOLLHHLI_IJBLECNCCFA_OFFSET UNITYSDK_OFFSET(0xBB1BE70)
#define BDAAOLLHHLI_OCJGPCNJDGG_OFFSET UNITYSDK_OFFSET(0xBB1C6F0)
#define BDAAOLLHHLI_PFNCKNAICGC_OFFSET UNITYSDK_OFFSET(0xBB1C770)

namespace offsets {
struct BDAAOLLHHLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62506u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IMDHKOKGNJF = 0x4A5D0u;
    static constexpr ::std::uint32_t kStatic_HKBBJJEDNJL = 0x10FE0u;
    static constexpr ::std::uint32_t kStatic_PDNJFABBNPL = 0x10FE4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBB1C8E0u;
    static constexpr ::std::uintptr_t kRva_GPKIEBPEKDG = 0xBB1BD90u;
    static constexpr ::std::uintptr_t kRva_IJBLECNCCFA = 0xBB1BE70u;
    static constexpr ::std::uintptr_t kRva_OCJGPCNJDGG = 0xBB1C6F0u;
    static constexpr ::std::uintptr_t kRva_PFNCKNAICGC = 0xBB1C770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDAAOLLHHLI_TypeDefinitionIndex = 62506u;
#pragma pack(push, 1)
class BDAAOLLHHLI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::GameObject*>** StaticGet_IMDHKOKGNJF() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(BDAAOLLHHLI_TypeDefinitionIndex, 0x4A5D0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_HKBBJJEDNJL() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BDAAOLLHHLI_TypeDefinitionIndex, 0x10FE0u));
    }
    [[nodiscard]] static ::UnityEngine::SceneManagement::Scene* StaticGet_PDNJFABBNPL() noexcept {
        return reinterpret_cast<::UnityEngine::SceneManagement::Scene*>(::Il2CppClass::GetStaticFieldFromIndex(BDAAOLLHHLI_TypeDefinitionIndex, 0x10FE4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBB1C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAAOLLHHLI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAAOLLHHLI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GPKIEBPEKDG = ::System::Boolean (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GPKIEBPEKDG { static constexpr ::std::uintptr_t rva = 0xBB1BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPKIEBPEKDG"; using Fn = Fn_GPKIEBPEKDG; };
    static ::System::Boolean GPKIEBPEKDG(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAAOLLHHLI_GPKIEBPEKDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAAOLLHHLI_GPKIEBPEKDG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IJBLECNCCFA = ::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IJBLECNCCFA { static constexpr ::std::uintptr_t rva = 0xBB1BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJBLECNCCFA"; using Fn = Fn_IJBLECNCCFA; };
    static ::UnityEngine::GameObject* IJBLECNCCFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAAOLLHHLI_IJBLECNCCFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAAOLLHHLI_IJBLECNCCFA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OCJGPCNJDGG = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OCJGPCNJDGG { static constexpr ::std::uintptr_t rva = 0xBB1C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCJGPCNJDGG"; using Fn = Fn_OCJGPCNJDGG; };
    static ::System::String* OCJGPCNJDGG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAAOLLHHLI_OCJGPCNJDGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAAOLLHHLI_OCJGPCNJDGG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PFNCKNAICGC = ::UnityEngine::GameObject* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PFNCKNAICGC { static constexpr ::std::uintptr_t rva = 0xBB1C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNCKNAICGC"; using Fn = Fn_PFNCKNAICGC; };
    static ::UnityEngine::GameObject* PFNCKNAICGC(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAAOLLHHLI_PFNCKNAICGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAAOLLHHLI_PFNCKNAICGC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDAAOLLHHLI) == 0x10, "BDAAOLLHHLI size mismatch");
UNITYSDK_DIAG_POP

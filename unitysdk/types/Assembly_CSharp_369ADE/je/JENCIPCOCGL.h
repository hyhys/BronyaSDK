#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JENCIPCOCGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC06E0E0)
#define JENCIPCOCGL_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xC06DF80)
#define JENCIPCOCGL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC06DF90)
#define JENCIPCOCGL_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xC06E1C0)
#define JENCIPCOCGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC06E220)
#define JENCIPCOCGL_BJMNKLGEMPM_OFFSET_2 UNITYSDK_OFFSET(0xC06E8E0)
#define JENCIPCOCGL_EBHNJMPEILL_OFFSET UNITYSDK_OFFSET(0xC06E990)

namespace offsets {
struct JENCIPCOCGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62213u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x10u;
    static constexpr ::std::size_t kField_NDDIONPOBHK = 0x18u;
    static constexpr ::std::size_t kField_MFJBNMLBBCF = 0x20u;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x1AED0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC06E0E0u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xC06DF80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC06DF90u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xC06E1C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC06E220u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM_2 = 0xC06E8E0u;
    static constexpr ::std::uintptr_t kRva_EBHNJMPEILL = 0xC06E990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JENCIPCOCGL_TypeDefinitionIndex = 62213u;
#pragma pack(push, 1)
class JENCIPCOCGL : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x10
    ::Il2CppDictionary<::UnityEngine::Object*, ::UnityEngine::Object*>* NDDIONPOBHK; // 0x18
    ::Il2CppDictionary<::UnityEngine::Object*, ::Il2CppList<::UnityEngine::Object*>*>* MFJBNMLBBCF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JENCIPCOCGL** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::JENCIPCOCGL**>(::Il2CppClass::GetStaticFieldFromIndex(JENCIPCOCGL_TypeDefinitionIndex, 0x1AED0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC06E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JENCIPCOCGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JENCIPCOCGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::JENCIPCOCGL* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xC06DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::JENCIPCOCGL* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JENCIPCOCGL_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JENCIPCOCGL* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JENCIPCOCGL_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC06DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::System::Void BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JENCIPCOCGL_BPLPBPMEODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JENCIPCOCGL_BPLPBPMEODA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xC06E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    static ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JENCIPCOCGL_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JENCIPCOCGL_BJMNKLGEMPM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC06E220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JENCIPCOCGL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JENCIPCOCGL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BJMNKLGEMPM_2 = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM_2 { static constexpr ::std::uintptr_t rva = 0xC06E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM_2; };
    static ::System::Void BJMNKLGEMPM_2(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JENCIPCOCGL_BJMNKLGEMPM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JENCIPCOCGL_BJMNKLGEMPM_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EBHNJMPEILL = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_EBHNJMPEILL { static constexpr ::std::uintptr_t rva = 0xC06E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHNJMPEILL"; using Fn = Fn_EBHNJMPEILL; };
    ::UnityEngine::Transform* EBHNJMPEILL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JENCIPCOCGL_EBHNJMPEILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JENCIPCOCGL_EBHNJMPEILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JENCIPCOCGL) == 0x28, "JENCIPCOCGL size mismatch");
static_assert(offsetof(JENCIPCOCGL, GKNBCPMJHMN) == 0x10, "JENCIPCOCGL.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(JENCIPCOCGL, NDDIONPOBHK) == 0x18, "JENCIPCOCGL.NDDIONPOBHK offset mismatch");
static_assert(offsetof(JENCIPCOCGL, MFJBNMLBBCF) == 0x20, "JENCIPCOCGL.MFJBNMLBBCF offset mismatch");
UNITYSDK_DIAG_POP

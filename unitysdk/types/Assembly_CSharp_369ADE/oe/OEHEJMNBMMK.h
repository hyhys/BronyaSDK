#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEHEJMNBMMK_CTOR_OFFSET UNITYSDK_OFFSET(0xCF03840)
#define OEHEJMNBMMK_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF03850)
#define OEHEJMNBMMK_HPEMGKPBDMB_OFFSET UNITYSDK_OFFSET(0xCF036A0)

namespace offsets {
struct OEHEJMNBMMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77258u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AKPBPAGFPCP = 0x60820u;
    static constexpr ::std::uint32_t kStatic_HDINMFOOIEK = 0x60828u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF03840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF03850u;
    static constexpr ::std::uintptr_t kRva_HPEMGKPBDMB = 0xCF036A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEHEJMNBMMK_TypeDefinitionIndex = 77258u;
#pragma pack(push, 1)
class OEHEJMNBMMK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::Il2CppArray<::UnityEngine::Material*>*>** StaticGet_AKPBPAGFPCP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppArray<::UnityEngine::Material*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(OEHEJMNBMMK_TypeDefinitionIndex, 0x60820u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Renderer*>** StaticGet_HDINMFOOIEK() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(OEHEJMNBMMK_TypeDefinitionIndex, 0x60828u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF03840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHEJMNBMMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHEJMNBMMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF03850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHEJMNBMMK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHEJMNBMMK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HPEMGKPBDMB = ::Il2CppArray<::UnityEngine::Material*>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HPEMGKPBDMB { static constexpr ::std::uintptr_t rva = 0xCF036A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPEMGKPBDMB"; using Fn = Fn_HPEMGKPBDMB; };
    static ::Il2CppArray<::UnityEngine::Material*>* HPEMGKPBDMB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHEJMNBMMK_HPEMGKPBDMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHEJMNBMMK_HPEMGKPBDMB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEHEJMNBMMK) == 0x10, "OEHEJMNBMMK size mismatch");
UNITYSDK_DIAG_POP

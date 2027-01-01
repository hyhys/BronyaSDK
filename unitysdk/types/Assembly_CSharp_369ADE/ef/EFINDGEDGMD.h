#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define EFINDGEDGMD_CTOR_OFFSET UNITYSDK_OFFSET(0x162E7CD0)
#define EFINDGEDGMD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x162E7BF0)
#define EFINDGEDGMD_CGFCOAGLIAC_OFFSET UNITYSDK_OFFSET(0x162E7CE0)
#define EFINDGEDGMD_HELMJANIFNN_OFFSET UNITYSDK_OFFSET(0x162E7DA0)
#define EFINDGEDGMD_CFGFDKLMLIL_OFFSET UNITYSDK_OFFSET(0x162E8010)
#define EFINDGEDGMD_OBIIJABDNPC_OFFSET UNITYSDK_OFFSET(0x162E8090)

namespace offsets {
struct EFINDGEDGMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75125u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIJHJOEEHMI = 0x10u;
    static constexpr ::std::size_t kField_AIGECPNJGNG = 0x18u;
    static constexpr ::std::size_t kField_JDGLOAPBEBK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E7CD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x162E7BF0u;
    static constexpr ::std::uintptr_t kRva_CGFCOAGLIAC = 0x162E7CE0u;
    static constexpr ::std::uintptr_t kRva_HELMJANIFNN = 0x162E7DA0u;
    static constexpr ::std::uintptr_t kRva_CFGFDKLMLIL = 0x162E8010u;
    static constexpr ::std::uintptr_t kRva_OBIIJABDNPC = 0x162E8090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFINDGEDGMD_TypeDefinitionIndex = 75125u;
#pragma pack(push, 1)
class EFINDGEDGMD : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* CIJHJOEEHMI; // 0x10
    ::UnityEngine::Vector2 AIGECPNJGNG; // 0x18
    ::UnityEngine::Vector2 JDGLOAPBEBK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFINDGEDGMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFINDGEDGMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EFINDGEDGMD* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x162E7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EFINDGEDGMD* BPLPBPMEODA(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFINDGEDGMD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFINDGEDGMD* (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFINDGEDGMD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CGFCOAGLIAC = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CGFCOAGLIAC { static constexpr ::std::uintptr_t rva = 0x162E7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGFCOAGLIAC"; using Fn = Fn_CGFCOAGLIAC; };
    ::UnityEngine::Vector2 CGFCOAGLIAC(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFINDGEDGMD_CGFCOAGLIAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFINDGEDGMD_CGFCOAGLIAC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HELMJANIFNN = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_HELMJANIFNN { static constexpr ::std::uintptr_t rva = 0x162E7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HELMJANIFNN"; using Fn = Fn_HELMJANIFNN; };
    ::UnityEngine::Vector2 HELMJANIFNN(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFINDGEDGMD_HELMJANIFNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFINDGEDGMD_HELMJANIFNN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFGFDKLMLIL = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CFGFDKLMLIL { static constexpr ::std::uintptr_t rva = 0x162E8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGFDKLMLIL"; using Fn = Fn_CFGFDKLMLIL; };
    static ::System::Single CFGFDKLMLIL(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFINDGEDGMD_CFGFDKLMLIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFINDGEDGMD_CFGFDKLMLIL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OBIIJABDNPC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OBIIJABDNPC { static constexpr ::std::uintptr_t rva = 0x162E8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBIIJABDNPC"; using Fn = Fn_OBIIJABDNPC; };
    ::System::Single OBIIJABDNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFINDGEDGMD_OBIIJABDNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFINDGEDGMD_OBIIJABDNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFINDGEDGMD) == 0x28, "EFINDGEDGMD size mismatch");
static_assert(offsetof(EFINDGEDGMD, CIJHJOEEHMI) == 0x10, "EFINDGEDGMD.CIJHJOEEHMI offset mismatch");
static_assert(offsetof(EFINDGEDGMD, AIGECPNJGNG) == 0x18, "EFINDGEDGMD.AIGECPNJGNG offset mismatch");
static_assert(offsetof(EFINDGEDGMD, JDGLOAPBEBK) == 0x20, "EFINDGEDGMD.JDGLOAPBEBK offset mismatch");
UNITYSDK_DIAG_POP

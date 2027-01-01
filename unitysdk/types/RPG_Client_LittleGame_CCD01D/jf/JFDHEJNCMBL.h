#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define JFDHEJNCMBL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCFB10)
#define JFDHEJNCMBL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1EBCF9D0)
#define JFDHEJNCMBL_GCBAEEAJNGH_OFFSET UNITYSDK_OFFSET(0x1EBCFA20)
#define JFDHEJNCMBL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBCFAC0)

namespace offsets {
struct JFDHEJNCMBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44890u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEEGJCAJAHB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCFB10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1EBCF9D0u;
    static constexpr ::std::uintptr_t kRva_GCBAEEAJNGH = 0x1EBCFA20u;
    static constexpr int kSlot_GCBAEEAJNGH = 4;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBCFAC0u;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFDHEJNCMBL_TypeDefinitionIndex = 44890u;
#pragma pack(push, 1)
class JFDHEJNCMBL : public ::Il2CppObject {
public:
    ::UnityEngine::Collider* CEEGJCAJAHB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDHEJNCMBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDHEJNCMBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1EBCF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDHEJNCMBL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDHEJNCMBL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCBAEEAJNGH = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GCBAEEAJNGH { static constexpr ::std::uintptr_t rva = 0x1EBCFA20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GCBAEEAJNGH"; using Fn = Fn_GCBAEEAJNGH; };
    ::UnityEngine::Bounds GCBAEEAJNGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDHEJNCMBL_GCBAEEAJNGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDHEJNCMBL_GCBAEEAJNGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_GCBAEEAJNGH() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBCFAC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFDHEJNCMBL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFDHEJNCMBL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFDHEJNCMBL) == 0x18, "JFDHEJNCMBL size mismatch");
static_assert(offsetof(JFDHEJNCMBL, CEEGJCAJAHB) == 0x10, "JFDHEJNCMBL.CEEGJCAJAHB offset mismatch");
UNITYSDK_DIAG_POP

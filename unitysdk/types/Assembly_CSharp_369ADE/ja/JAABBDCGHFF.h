#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define JAABBDCGHFF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF41F30)
#define JAABBDCGHFF_CGBKEJEHBBK_OFFSET UNITYSDK_OFFSET(0xBF41C40)
#define JAABBDCGHFF_OEFNECLNDEC_OFFSET UNITYSDK_OFFSET(0xBF41C50)
#define JAABBDCGHFF_EPFNMBNMOJJ_OFFSET UNITYSDK_OFFSET(0xBF41E00)

namespace offsets {
struct JAABBDCGHFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72148u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMMOPLHDJLL = 0x10u;
    static constexpr ::std::size_t kField_LMKBPJHEPIL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF41F30u;
    static constexpr ::std::uintptr_t kRva_CGBKEJEHBBK = 0xBF41C40u;
    static constexpr int kSlot_CGBKEJEHBBK = 4;
    static constexpr ::std::uintptr_t kRva_OEFNECLNDEC = 0xBF41C50u;
    static constexpr int kSlot_OEFNECLNDEC = 5;
    static constexpr ::std::uintptr_t kRva_EPFNMBNMOJJ = 0xBF41E00u;
    static constexpr int kSlot_EPFNMBNMOJJ = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAABBDCGHFF_TypeDefinitionIndex = 72148u;
#pragma pack(push, 1)
class JAABBDCGHFF : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* EMMOPLHDJLL; // 0x10
    ::Il2CppArray<::UnityEngine::Vector3>* LMKBPJHEPIL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF41F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAABBDCGHFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAABBDCGHFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGBKEJEHBBK = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_CGBKEJEHBBK { static constexpr ::std::uintptr_t rva = 0xBF41C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CGBKEJEHBBK"; using Fn = Fn_CGBKEJEHBBK; };
    ::UnityEngine::Vector2 CGBKEJEHBBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAABBDCGHFF_CGBKEJEHBBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAABBDCGHFF_CGBKEJEHBBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_CGBKEJEHBBK() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OEFNECLNDEC = ::RPG::Client::NewsTickerViewportCheckResult (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_OEFNECLNDEC { static constexpr ::std::uintptr_t rva = 0xBF41C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OEFNECLNDEC"; using Fn = Fn_OEFNECLNDEC; };
    ::RPG::Client::NewsTickerViewportCheckResult OEFNECLNDEC(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAABBDCGHFF_OEFNECLNDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NewsTickerViewportCheckResult (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAABBDCGHFF_OEFNECLNDEC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::NewsTickerViewportCheckResult CallVirtual_OEFNECLNDEC(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::NewsTickerViewportCheckResult>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_EPFNMBNMOJJ = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_EPFNMBNMOJJ { static constexpr ::std::uintptr_t rva = 0xBF41E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EPFNMBNMOJJ"; using Fn = Fn_EPFNMBNMOJJ; };
    ::UnityEngine::Vector2 EPFNMBNMOJJ(::UnityEngine::RectTransform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAABBDCGHFF_EPFNMBNMOJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAABBDCGHFF_EPFNMBNMOJJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_EPFNMBNMOJJ(::UnityEngine::RectTransform* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAABBDCGHFF) == 0x20, "JAABBDCGHFF size mismatch");
static_assert(offsetof(JAABBDCGHFF, EMMOPLHDJLL) == 0x10, "JAABBDCGHFF.EMMOPLHDJLL offset mismatch");
static_assert(offsetof(JAABBDCGHFF, LMKBPJHEPIL) == 0x18, "JAABBDCGHFF.LMKBPJHEPIL offset mismatch");
UNITYSDK_DIAG_POP

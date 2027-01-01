#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NLHIJNFJAIF_CTOR_OFFSET UNITYSDK_OFFSET(0xCD05D50)
#define NLHIJNFJAIF_EVALUATE_OFFSET UNITYSDK_OFFSET(0xCD05D80)
#define NLHIJNFJAIF_KOPFFNODBOF_OFFSET UNITYSDK_OFFSET(0xCD06710)
#define NLHIJNFJAIF_EOPJDFBBCBB_OFFSET UNITYSDK_OFFSET(0xCD06050)
#define NLHIJNFJAIF_IKJPHIEFKGO_OFFSET UNITYSDK_OFFSET(0xCD06B30)

namespace offsets {
struct NLHIJNFJAIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56808u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD05D50u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xCD05D80u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_KOPFFNODBOF = 0xCD06710u;
    static constexpr ::std::uintptr_t kRva_EOPJDFBBCBB = 0xCD06050u;
    static constexpr ::std::uintptr_t kRva_IKJPHIEFKGO = 0xCD06B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLHIJNFJAIF_TypeDefinitionIndex = 56808u;
#pragma pack(push, 1)
class NLHIJNFJAIF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD05D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHIJNFJAIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareAngleBetweenVCameraAndDir*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHIJNFJAIF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xCD05D80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHIJNFJAIF_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHIJNFJAIF_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KOPFFNODBOF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_KOPFFNODBOF { static constexpr ::std::uintptr_t rva = 0xCD06710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOPFFNODBOF"; using Fn = Fn_KOPFFNODBOF; };
    ::UnityEngine::Vector3 KOPFFNODBOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHIJNFJAIF_KOPFFNODBOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHIJNFJAIF_KOPFFNODBOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOPJDFBBCBB = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_EOPJDFBBCBB { static constexpr ::std::uintptr_t rva = 0xCD06050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOPJDFBBCBB"; using Fn = Fn_EOPJDFBBCBB; };
    ::UnityEngine::Vector3 EOPJDFBBCBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHIJNFJAIF_EOPJDFBBCBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHIJNFJAIF_EOPJDFBBCBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKJPHIEFKGO = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IKJPHIEFKGO { static constexpr ::std::uintptr_t rva = 0xCD06B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKJPHIEFKGO"; using Fn = Fn_IKJPHIEFKGO; };
    ::UnityEngine::Vector3 IKJPHIEFKGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHIJNFJAIF_IKJPHIEFKGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHIJNFJAIF_IKJPHIEFKGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)

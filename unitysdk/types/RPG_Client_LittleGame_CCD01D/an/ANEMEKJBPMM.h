#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define ANEMEKJBPMM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E865060)
#define ANEMEKJBPMM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E864F20)
#define ANEMEKJBPMM_CMJOPOOKNPG_OFFSET UNITYSDK_OFFSET(0x1E864F70)
#define ANEMEKJBPMM_GCBAEEAJNGH_OFFSET UNITYSDK_OFFSET(0x1E864FF0)

namespace offsets {
struct ANEMEKJBPMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44889u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFCEGBIDIME = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E865060u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E864F20u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_CMJOPOOKNPG = 0x1E864F70u;
    static constexpr ::std::uintptr_t kRva_GCBAEEAJNGH = 0x1E864FF0u;
    static constexpr int kSlot_GCBAEEAJNGH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANEMEKJBPMM_TypeDefinitionIndex = 44889u;
#pragma pack(push, 1)
class ANEMEKJBPMM : public ::Il2CppObject {
public:
    ::UnityEngine::Bounds HFCEGBIDIME; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E865060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEMEKJBPMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEMEKJBPMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E864F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEMEKJBPMM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEMEKJBPMM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CMJOPOOKNPG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMJOPOOKNPG { static constexpr ::std::uintptr_t rva = 0x1E864F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMJOPOOKNPG"; using Fn = Fn_CMJOPOOKNPG; };
    ::System::UInt32 CMJOPOOKNPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEMEKJBPMM_CMJOPOOKNPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEMEKJBPMM_CMJOPOOKNPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCBAEEAJNGH = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GCBAEEAJNGH { static constexpr ::std::uintptr_t rva = 0x1E864FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GCBAEEAJNGH"; using Fn = Fn_GCBAEEAJNGH; };
    ::UnityEngine::Bounds GCBAEEAJNGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANEMEKJBPMM_GCBAEEAJNGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANEMEKJBPMM_GCBAEEAJNGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_GCBAEEAJNGH() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANEMEKJBPMM) == 0x28, "ANEMEKJBPMM size mismatch");
static_assert(offsetof(ANEMEKJBPMM, HFCEGBIDIME) == 0x10, "ANEMEKJBPMM.HFCEGBIDIME offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define BFGHIAJEDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0DAD0)
#define BFGHIAJEDIO_ONBIND_OFFSET UNITYSDK_OFFSET(0xBF0D920)
#define BFGHIAJEDIO_LHPBPGCKLEJ_OFFSET UNITYSDK_OFFSET(0xBF0DA10)
#define BFGHIAJEDIO_PEFFNCHBGLP_OFFSET UNITYSDK_OFFSET(0xBF0DA70)

namespace offsets {
struct BFGHIAJEDIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74585u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMCHJKBFJJC = 0x68u;
    static constexpr ::std::size_t kField_NNAKHMJLJPH = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0DAD0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBF0D920u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_LHPBPGCKLEJ = 0xBF0DA10u;
    static constexpr ::std::uintptr_t kRva_PEFFNCHBGLP = 0xBF0DA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFGHIAJEDIO_TypeDefinitionIndex = 74585u;
#pragma pack(push, 1)
class BFGHIAJEDIO : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* IMCHJKBFJJC; // 0x68
    ::UnityEngine::Transform* NNAKHMJLJPH; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGHIAJEDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGHIAJEDIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBF0D920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGHIAJEDIO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGHIAJEDIO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LHPBPGCKLEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHPBPGCKLEJ { static constexpr ::std::uintptr_t rva = 0xBF0DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHPBPGCKLEJ"; using Fn = Fn_LHPBPGCKLEJ; };
    ::System::Void LHPBPGCKLEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGHIAJEDIO_LHPBPGCKLEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGHIAJEDIO_LHPBPGCKLEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEFFNCHBGLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEFFNCHBGLP { static constexpr ::std::uintptr_t rva = 0xBF0DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFFNCHBGLP"; using Fn = Fn_PEFFNCHBGLP; };
    ::System::Void PEFFNCHBGLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGHIAJEDIO_PEFFNCHBGLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGHIAJEDIO_PEFFNCHBGLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFGHIAJEDIO) == 0x78, "BFGHIAJEDIO size mismatch");
static_assert(offsetof(BFGHIAJEDIO, IMCHJKBFJJC) == 0x68, "BFGHIAJEDIO.IMCHJKBFJJC offset mismatch");
static_assert(offsetof(BFGHIAJEDIO, NNAKHMJLJPH) == 0x70, "BFGHIAJEDIO.NNAKHMJLJPH offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NEJLIGKNHCC_EDOEPHHDIBB_CTOR_OFFSET UNITYSDK_OFFSET(0x29100)
#define NEJLIGKNHCC_EDOEPHHDIBB_COMPARETO_OFFSET UNITYSDK_OFFSET(0x29130)

namespace offsets {
struct NEJLIGKNHCC__EDOEPHHDIBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72452u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKILDBNDGCN = 0x0u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x8u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x29100u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x29130u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__EDOEPHHDIBB_TypeDefinitionIndex = 72452u;
#pragma pack(push, 1)
struct NEJLIGKNHCC__EDOEPHHDIBB {
    ::System::Int64 PKILDBNDGCN; // 0x0
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x8
    ::std::uint8_t _pad_0x14[0x4];
    ::System::UInt64 NALMBOOCCIN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, ::UnityEngine::Vector3, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x29100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, ::UnityEngine::Vector3 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_EDOEPHHDIBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::UnityEngine::Vector3, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_EDOEPHHDIBB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::NEJLIGKNHCC__EDOEPHHDIBB, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x29130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::NEJLIGKNHCC__EDOEPHHDIBB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_EDOEPHHDIBB_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NEJLIGKNHCC__EDOEPHHDIBB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_EDOEPHHDIBB_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::NEJLIGKNHCC__EDOEPHHDIBB a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__EDOEPHHDIBB) == 0x20, "NEJLIGKNHCC__EDOEPHHDIBB size mismatch");
static_assert(offsetof(NEJLIGKNHCC__EDOEPHHDIBB, PKILDBNDGCN) == 0x0, "NEJLIGKNHCC__EDOEPHHDIBB.PKILDBNDGCN offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__EDOEPHHDIBB, BBFOLEOPPPL) == 0x8, "NEJLIGKNHCC__EDOEPHHDIBB.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__EDOEPHHDIBB, NALMBOOCCIN) == 0x18, "NEJLIGKNHCC__EDOEPHHDIBB.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP

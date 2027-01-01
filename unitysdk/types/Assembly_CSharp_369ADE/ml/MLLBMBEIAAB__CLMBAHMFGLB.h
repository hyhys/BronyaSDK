#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLLBMBEIAAB_CLMBAHMFGLB_CTOR_OFFSET UNITYSDK_OFFSET(0xCA05B60)
#define MLLBMBEIAAB_CLMBAHMFGLB_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA063D0)
#define MLLBMBEIAAB_CLMBAHMFGLB_DFJOEAIABMJ_OFFSET UNITYSDK_OFFSET(0xCA05960)
#define MLLBMBEIAAB_CLMBAHMFGLB_COKMDIMBLHN_OFFSET UNITYSDK_OFFSET(0xCA059E0)
#define MLLBMBEIAAB_CLMBAHMFGLB_NBKAFMOEBAM_OFFSET UNITYSDK_OFFSET(0xCA05BF0)
#define MLLBMBEIAAB_CLMBAHMFGLB_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCA05DD0)
#define MLLBMBEIAAB_CLMBAHMFGLB_CKFIABGGFBB_OFFSET UNITYSDK_OFFSET(0xCA05E70)
#define MLLBMBEIAAB_CLMBAHMFGLB_JPPMONIIGOF_OFFSET UNITYSDK_OFFSET(0xCA060D0)

namespace offsets {
struct MLLBMBEIAAB__CLMBAHMFGLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51107u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGAGNGJCHOP = 0x10u;
    static constexpr ::std::size_t kField_FHKMIHHOIHI = 0x18u;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x8B10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA05B60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA063D0u;
    static constexpr ::std::uintptr_t kRva_DFJOEAIABMJ = 0xCA05960u;
    static constexpr ::std::uintptr_t kRva_COKMDIMBLHN = 0xCA059E0u;
    static constexpr ::std::uintptr_t kRva_NBKAFMOEBAM = 0xCA05BF0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCA05DD0u;
    static constexpr ::std::uintptr_t kRva_CKFIABGGFBB = 0xCA05E70u;
    static constexpr int kSlot_CKFIABGGFBB = 4;
    static constexpr ::std::uintptr_t kRva_JPPMONIIGOF = 0xCA060D0u;
    static constexpr int kSlot_JPPMONIIGOF = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLLBMBEIAAB__CLMBAHMFGLB_TypeDefinitionIndex = 51107u;
#pragma pack(push, 1)
class MLLBMBEIAAB__CLMBAHMFGLB : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass10_1 = ::MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_1;
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::Il2CppObject*>*>* HGAGNGJCHOP; // 0x10
    ::System::Int32 FHKMIHHOIHI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MLLBMBEIAAB__CLMBAHMFGLB_TypeDefinitionIndex, 0x8B10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA05B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CLMBAHMFGLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CLMBAHMFGLB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA063D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CLMBAHMFGLB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CLMBAHMFGLB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DFJOEAIABMJ = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_DFJOEAIABMJ { static constexpr ::std::uintptr_t rva = 0xCA05960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFJOEAIABMJ"; using Fn = Fn_DFJOEAIABMJ; };
    static ::System::Int32 DFJOEAIABMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CLMBAHMFGLB_DFJOEAIABMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CLMBAHMFGLB_DFJOEAIABMJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_COKMDIMBLHN = ::MLLBMBEIAAB__CLMBAHMFGLB* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_COKMDIMBLHN { static constexpr ::std::uintptr_t rva = 0xCA059E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKMDIMBLHN"; using Fn = Fn_COKMDIMBLHN; };
    static ::MLLBMBEIAAB__CLMBAHMFGLB* COKMDIMBLHN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CLMBAHMFGLB_COKMDIMBLHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLLBMBEIAAB__CLMBAHMFGLB* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CLMBAHMFGLB_COKMDIMBLHN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NBKAFMOEBAM = ::System::Void (*)(::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*);
    struct Hook_NBKAFMOEBAM { static constexpr ::std::uintptr_t rva = 0xCA05BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKAFMOEBAM"; using Fn = Fn_NBKAFMOEBAM; };
    static ::System::Void NBKAFMOEBAM(::MLLBMBEIAAB__CLMBAHMFGLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CLMBAHMFGLB_NBKAFMOEBAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MLLBMBEIAAB__CLMBAHMFGLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CLMBAHMFGLB_NBKAFMOEBAM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCA05DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CLMBAHMFGLB_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CLMBAHMFGLB_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKFIABGGFBB = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CKFIABGGFBB { static constexpr ::std::uintptr_t rva = 0xCA05E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CKFIABGGFBB"; using Fn = Fn_CKFIABGGFBB; };
    ::System::Void CKFIABGGFBB(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CLMBAHMFGLB_CKFIABGGFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CLMBAHMFGLB_CKFIABGGFBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CKFIABGGFBB(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_JPPMONIIGOF = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_JPPMONIIGOF { static constexpr ::std::uintptr_t rva = 0xCA060D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JPPMONIIGOF"; using Fn = Fn_JPPMONIIGOF; };
    ::System::Void JPPMONIIGOF(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CLMBAHMFGLB_JPPMONIIGOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CLMBAHMFGLB_JPPMONIIGOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JPPMONIIGOF(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLLBMBEIAAB__CLMBAHMFGLB) == 0x20, "MLLBMBEIAAB__CLMBAHMFGLB size mismatch");
static_assert(offsetof(MLLBMBEIAAB__CLMBAHMFGLB, HGAGNGJCHOP) == 0x10, "MLLBMBEIAAB__CLMBAHMFGLB.HGAGNGJCHOP offset mismatch");
static_assert(offsetof(MLLBMBEIAAB__CLMBAHMFGLB, FHKMIHHOIHI) == 0x18, "MLLBMBEIAAB__CLMBAHMFGLB.FHKMIHHOIHI offset mismatch");
UNITYSDK_DIAG_POP

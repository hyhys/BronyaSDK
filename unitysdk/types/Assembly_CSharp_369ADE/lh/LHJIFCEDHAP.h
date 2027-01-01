#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LHJIFCEDHAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC6ABC00)
#define LHJIFCEDHAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6ABC10)
#define LHJIFCEDHAP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC6ABD30)
#define LHJIFCEDHAP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC6ABDE0)
#define LHJIFCEDHAP_TICK_OFFSET UNITYSDK_OFFSET(0xC6AC560)
#define LHJIFCEDHAP_INMFMFPMMOC_OFFSET UNITYSDK_OFFSET(0xC6AC5C0)

namespace offsets {
struct LHJIFCEDHAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60707u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_IJMGEMMNNPI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6ABC00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6ABC10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC6ABD30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC6ABDE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC6AC560u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_INMFMFPMMOC = 0xC6AC5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHJIFCEDHAP_TypeDefinitionIndex = 60707u;
#pragma pack(push, 1)
class LHJIFCEDHAP : public ::GELIALJDFBL {
public:
    using NAHBCJGHOBJ = ::LHJIFCEDHAP__NAHBCJGHOBJ;
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x18
    ::RPG::GameCore::PropCurveSetStartPoint* OFKGLJOAMLD; // 0x20
    ::LHJIFCEDHAP__NAHBCJGHOBJ* MBOEDFCNCJF; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::System::String* IJMGEMMNNPI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropCurveSetStartPoint*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6ABC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropCurveSetStartPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropCurveSetStartPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6ABC10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC6ABD30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC6ABDE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC6AC560u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_INMFMFPMMOC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_INMFMFPMMOC { static constexpr ::std::uintptr_t rva = 0xC6AC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INMFMFPMMOC"; using Fn = Fn_INMFMFPMMOC; };
    ::System::Void INMFMFPMMOC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHJIFCEDHAP_INMFMFPMMOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHJIFCEDHAP_INMFMFPMMOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHJIFCEDHAP) == 0x40, "LHJIFCEDHAP size mismatch");
static_assert(offsetof(LHJIFCEDHAP, OJAHLJGABMJ) == 0x18, "LHJIFCEDHAP.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(LHJIFCEDHAP, OFKGLJOAMLD) == 0x20, "LHJIFCEDHAP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LHJIFCEDHAP, MBOEDFCNCJF) == 0x28, "LHJIFCEDHAP.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(LHJIFCEDHAP, DDDNLILNMKA) == 0x30, "LHJIFCEDHAP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LHJIFCEDHAP, IJMGEMMNNPI) == 0x38, "LHJIFCEDHAP.IJMGEMMNNPI offset mismatch");
UNITYSDK_DIAG_POP

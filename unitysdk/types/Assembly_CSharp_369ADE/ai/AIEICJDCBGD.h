#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AIEICJDCBGD_CTOR_OFFSET UNITYSDK_OFFSET(0x12A28080)
#define AIEICJDCBGD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x12A28090)
#define AIEICJDCBGD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x12A28590)
#define AIEICJDCBGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A285E0)
#define AIEICJDCBGD_MEJPCDCODCM_OFFSET UNITYSDK_OFFSET(0x12A28640)
#define AIEICJDCBGD_TICK_OFFSET UNITYSDK_OFFSET(0x12A28690)

namespace offsets {
struct AIEICJDCBGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60756u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A28080u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x12A28090u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x12A28590u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x12A285E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MEJPCDCODCM = 0x12A28640u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x12A28690u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIEICJDCBGD_TypeDefinitionIndex = 60756u;
#pragma pack(push, 1)
class AIEICJDCBGD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PropWaterWheelStopRotate* OFKGLJOAMLD; // 0x18
    ::KFELGAIGHAP* CIFOILLJFNF; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropWaterWheelStopRotate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A28080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropWaterWheelStopRotate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIEICJDCBGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropWaterWheelStopRotate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIEICJDCBGD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x12A28090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIEICJDCBGD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIEICJDCBGD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x12A28590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIEICJDCBGD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIEICJDCBGD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x12A285E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIEICJDCBGD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIEICJDCBGD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MEJPCDCODCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEJPCDCODCM { static constexpr ::std::uintptr_t rva = 0x12A28640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJPCDCODCM"; using Fn = Fn_MEJPCDCODCM; };
    ::System::Void MEJPCDCODCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIEICJDCBGD_MEJPCDCODCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIEICJDCBGD_MEJPCDCODCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x12A28690u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIEICJDCBGD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIEICJDCBGD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIEICJDCBGD) == 0x30, "AIEICJDCBGD size mismatch");
static_assert(offsetof(AIEICJDCBGD, OFKGLJOAMLD) == 0x18, "AIEICJDCBGD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AIEICJDCBGD, CIFOILLJFNF) == 0x20, "AIEICJDCBGD.CIFOILLJFNF offset mismatch");
static_assert(offsetof(AIEICJDCBGD, DDDNLILNMKA) == 0x28, "AIEICJDCBGD.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP

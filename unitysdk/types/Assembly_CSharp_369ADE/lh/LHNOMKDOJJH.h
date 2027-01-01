#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LHNOMKDOJJH_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B37F0)
#define LHNOMKDOJJH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6B6730)
#define LHNOMKDOJJH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6B3840)
#define LHNOMKDOJJH_TICK_OFFSET UNITYSDK_OFFSET(0xC6B3880)
#define LHNOMKDOJJH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC6B38E0)
#define LHNOMKDOJJH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC6B61C0)
#define LHNOMKDOJJH_KALFLJGAONC_OFFSET UNITYSDK_OFFSET(0xC6B3D10)
#define LHNOMKDOJJH_PGAJCEEHBBA_OFFSET UNITYSDK_OFFSET(0xC6B6210)

namespace offsets {
struct LHNOMKDOJJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60836u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLHGEGCKCBE = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_FPILJLGACHP = 0x30u;
    static constexpr ::std::uint32_t kStatic_LGCFDMOGACA = 0x69D40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B37F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC6B6730u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6B3840u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC6B3880u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC6B38E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC6B61C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_KALFLJGAONC = 0xC6B3D10u;
    static constexpr ::std::uintptr_t kRva_PGAJCEEHBBA = 0xC6B6210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHNOMKDOJJH_TypeDefinitionIndex = 60836u;
#pragma pack(push, 1)
class LHNOMKDOJJH : public ::GELIALJDFBL {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* OLHGEGCKCBE; // 0x18
    ::RPG::GameCore::RogueDLC1Dot3AdventureRoomManage* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::Client::AdventurePhase* FPILJLGACHP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Vector3>** StaticGet_LGCFDMOGACA() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(LHNOMKDOJJH_TypeDefinitionIndex, 0x69D40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueDLC1Dot3AdventureRoomManage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueDLC1Dot3AdventureRoomManage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNOMKDOJJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueDLC1Dot3AdventureRoomManage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNOMKDOJJH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC6B6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNOMKDOJJH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNOMKDOJJH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6B3840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNOMKDOJJH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNOMKDOJJH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC6B3880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNOMKDOJJH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNOMKDOJJH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC6B38E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNOMKDOJJH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNOMKDOJJH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC6B61C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNOMKDOJJH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNOMKDOJJH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KALFLJGAONC = ::System::Void (*)(void*, ::LBJHODAAAII*, const ::MethodInfo*);
    struct Hook_KALFLJGAONC { static constexpr ::std::uintptr_t rva = 0xC6B3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KALFLJGAONC"; using Fn = Fn_KALFLJGAONC; };
    ::System::Void KALFLJGAONC(::LBJHODAAAII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNOMKDOJJH_KALFLJGAONC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJHODAAAII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNOMKDOJJH_KALFLJGAONC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGAJCEEHBBA = ::System::Void (*)(void*, ::LBJHODAAAII*, const ::MethodInfo*);
    struct Hook_PGAJCEEHBBA { static constexpr ::std::uintptr_t rva = 0xC6B6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGAJCEEHBBA"; using Fn = Fn_PGAJCEEHBBA; };
    ::System::Void PGAJCEEHBBA(::LBJHODAAAII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNOMKDOJJH_PGAJCEEHBBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJHODAAAII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNOMKDOJJH_PGAJCEEHBBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHNOMKDOJJH) == 0x38, "LHNOMKDOJJH size mismatch");
static_assert(offsetof(LHNOMKDOJJH, OLHGEGCKCBE) == 0x18, "LHNOMKDOJJH.OLHGEGCKCBE offset mismatch");
static_assert(offsetof(LHNOMKDOJJH, OFKGLJOAMLD) == 0x20, "LHNOMKDOJJH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LHNOMKDOJJH, DDDNLILNMKA) == 0x28, "LHNOMKDOJJH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LHNOMKDOJJH, FPILJLGACHP) == 0x30, "LHNOMKDOJJH.FPILJLGACHP offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GEKBDOPFHBO_CTOR_OFFSET UNITYSDK_OFFSET(0x174677D0)
#define GEKBDOPFHBO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174677E0)
#define GEKBDOPFHBO_TICK_OFFSET UNITYSDK_OFFSET(0x174678B0)
#define GEKBDOPFHBO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17467910)
#define GEKBDOPFHBO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17467860)
#define GEKBDOPFHBO_NODEDPINMHN_OFFSET UNITYSDK_OFFSET(0x17467AC0)

namespace offsets {
struct GEKBDOPFHBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55286u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_GEFEOLMLPJN = 0x28u;
    static constexpr ::std::size_t kField_BCAGKLKAFCF = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174677D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174677E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x174678B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17467910u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17467860u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_NODEDPINMHN = 0x17467AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEKBDOPFHBO_TypeDefinitionIndex = 55286u;
#pragma pack(push, 1)
class GEKBDOPFHBO : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::RemoveMapPoseSwitcher* IGHAHBNLIJA; // 0x20
    ::System::UInt32 GEFEOLMLPJN; // 0x28
    ::System::UInt32 BCAGKLKAFCF; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RemoveMapPoseSwitcher*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174677D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RemoveMapPoseSwitcher* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEKBDOPFHBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RemoveMapPoseSwitcher*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEKBDOPFHBO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174677E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEKBDOPFHBO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEKBDOPFHBO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x174678B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEKBDOPFHBO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEKBDOPFHBO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17467910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEKBDOPFHBO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEKBDOPFHBO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17467860u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEKBDOPFHBO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEKBDOPFHBO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NODEDPINMHN = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NODEDPINMHN { static constexpr ::std::uintptr_t rva = 0x17467AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODEDPINMHN"; using Fn = Fn_NODEDPINMHN; };
    ::System::Void NODEDPINMHN(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEKBDOPFHBO_NODEDPINMHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEKBDOPFHBO_NODEDPINMHN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEKBDOPFHBO) == 0x30, "GEKBDOPFHBO size mismatch");
static_assert(offsetof(GEKBDOPFHBO, DDDNLILNMKA) == 0x18, "GEKBDOPFHBO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GEKBDOPFHBO, IGHAHBNLIJA) == 0x20, "GEKBDOPFHBO.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GEKBDOPFHBO, GEFEOLMLPJN) == 0x28, "GEKBDOPFHBO.GEFEOLMLPJN offset mismatch");
static_assert(offsetof(GEKBDOPFHBO, BCAGKLKAFCF) == 0x2C, "GEKBDOPFHBO.BCAGKLKAFCF offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IFJBDGBHKOK_CTOR_OFFSET UNITYSDK_OFFSET(0x17A173D0)
#define IFJBDGBHKOK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17A17420)
#define IFJBDGBHKOK_TICK_OFFSET UNITYSDK_OFFSET(0x17A17460)
#define IFJBDGBHKOK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17A174C0)
#define IFJBDGBHKOK_LJMFCBPLEEC_OFFSET UNITYSDK_OFFSET(0x17A176A0)
#define IFJBDGBHKOK_LOOEOMNKGHD_OFFSET UNITYSDK_OFFSET(0x17A17870)
#define IFJBDGBHKOK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17A17A60)

namespace offsets {
struct IFJBDGBHKOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60406u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_OMDKFBJCHBO = 0x20u;
    static constexpr ::std::size_t kField_GDLFJGENBDC = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A173D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17A17420u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17A17460u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17A174C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_LJMFCBPLEEC = 0x17A176A0u;
    static constexpr ::std::uintptr_t kRva_LOOEOMNKGHD = 0x17A17870u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17A17A60u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFJBDGBHKOK_TypeDefinitionIndex = 60406u;
#pragma pack(push, 1)
class IFJBDGBHKOK : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ConfirmCheckpointRecover* OFKGLJOAMLD; // 0x18
    ::KDJNAAOFMMJ* OMDKFBJCHBO; // 0x20
    ::KDJNAAOFMMJ* GDLFJGENBDC; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConfirmCheckpointRecover*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A173D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConfirmCheckpointRecover* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJBDGBHKOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConfirmCheckpointRecover*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJBDGBHKOK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17A17420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJBDGBHKOK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJBDGBHKOK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17A17460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJBDGBHKOK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJBDGBHKOK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17A174C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJBDGBHKOK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJBDGBHKOK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LJMFCBPLEEC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJMFCBPLEEC { static constexpr ::std::uintptr_t rva = 0x17A176A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJMFCBPLEEC"; using Fn = Fn_LJMFCBPLEEC; };
    ::System::Void LJMFCBPLEEC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJBDGBHKOK_LJMFCBPLEEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJBDGBHKOK_LJMFCBPLEEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOOEOMNKGHD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LOOEOMNKGHD { static constexpr ::std::uintptr_t rva = 0x17A17870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOOEOMNKGHD"; using Fn = Fn_LOOEOMNKGHD; };
    ::System::Void LOOEOMNKGHD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJBDGBHKOK_LOOEOMNKGHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJBDGBHKOK_LOOEOMNKGHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17A17A60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJBDGBHKOK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJBDGBHKOK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFJBDGBHKOK) == 0x38, "IFJBDGBHKOK size mismatch");
static_assert(offsetof(IFJBDGBHKOK, OFKGLJOAMLD) == 0x18, "IFJBDGBHKOK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IFJBDGBHKOK, OMDKFBJCHBO) == 0x20, "IFJBDGBHKOK.OMDKFBJCHBO offset mismatch");
static_assert(offsetof(IFJBDGBHKOK, GDLFJGENBDC) == 0x28, "IFJBDGBHKOK.GDLFJGENBDC offset mismatch");
static_assert(offsetof(IFJBDGBHKOK, DDDNLILNMKA) == 0x30, "IFJBDGBHKOK.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP

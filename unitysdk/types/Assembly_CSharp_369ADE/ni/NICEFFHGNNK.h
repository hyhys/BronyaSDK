#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NICEFFHGNNK_CTOR_OFFSET UNITYSDK_OFFSET(0xCC6A390)
#define NICEFFHGNNK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC6A3A0)
#define NICEFFHGNNK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCC6A3E0)
#define NICEFFHGNNK_TICK_OFFSET UNITYSDK_OFFSET(0xCC6A900)
#define NICEFFHGNNK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCC6A960)
#define NICEFFHGNNK_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0xCC6A9B0)
#define NICEFFHGNNK_EMOELIFPFCC_OFFSET UNITYSDK_OFFSET(0xCC6AA00)

namespace offsets {
struct NICEFFHGNNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54694u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKHBMOJMEEM = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC6A390u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC6A3A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCC6A3E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCC6A900u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCC6A960u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0xCC6A9B0u;
    static constexpr ::std::uintptr_t kRva_EMOELIFPFCC = 0xCC6AA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NICEFFHGNNK_TypeDefinitionIndex = 54694u;
#pragma pack(push, 1)
class NICEFFHGNNK : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PropComponent* IKHBMOJMEEM; // 0x18
    ::RPG::GameCore::AdvPropSteer* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvPropSteer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC6A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvPropSteer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICEFFHGNNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvPropSteer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICEFFHGNNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC6A3A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICEFFHGNNK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICEFFHGNNK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCC6A3E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICEFFHGNNK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICEFFHGNNK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCC6A900u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICEFFHGNNK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICEFFHGNNK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCC6A960u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICEFFHGNNK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICEFFHGNNK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0xCC6A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICEFFHGNNK_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICEFFHGNNK_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMOELIFPFCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMOELIFPFCC { static constexpr ::std::uintptr_t rva = 0xCC6AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMOELIFPFCC"; using Fn = Fn_EMOELIFPFCC; };
    ::System::Void EMOELIFPFCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICEFFHGNNK_EMOELIFPFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICEFFHGNNK_EMOELIFPFCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NICEFFHGNNK) == 0x30, "NICEFFHGNNK size mismatch");
static_assert(offsetof(NICEFFHGNNK, IKHBMOJMEEM) == 0x18, "NICEFFHGNNK.IKHBMOJMEEM offset mismatch");
static_assert(offsetof(NICEFFHGNNK, OFKGLJOAMLD) == 0x20, "NICEFFHGNNK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NICEFFHGNNK, DDDNLILNMKA) == 0x28, "NICEFFHGNNK.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP

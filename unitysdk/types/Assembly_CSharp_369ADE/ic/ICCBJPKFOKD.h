#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ICCBJPKFOKD_CTOR_OFFSET UNITYSDK_OFFSET(0x1793AEE0)
#define ICCBJPKFOKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1793AF60)
#define ICCBJPKFOKD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1793B040)
#define ICCBJPKFOKD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1793B2D0)
#define ICCBJPKFOKD_TICK_OFFSET UNITYSDK_OFFSET(0x1793B320)
#define ICCBJPKFOKD_CMEFBBBDBDL_OFFSET UNITYSDK_OFFSET(0x1793B0F0)

namespace offsets {
struct ICCBJPKFOKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57469u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDOFCGDDHHD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_DLANCNECDDA = 0x30u;
    static constexpr ::std::size_t kField_CALNAPHILLA = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1793AEE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1793AF60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1793B040u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1793B2D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1793B320u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CMEFBBBDBDL = 0x1793B0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICCBJPKFOKD_TypeDefinitionIndex = 57469u;
#pragma pack(push, 1)
class ICCBJPKFOKD : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* NDOFCGDDHHD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::LoopExecuteTaskList* OFKGLJOAMLD; // 0x28
    ::System::Int32 DLANCNECDDA; // 0x30
    ::System::Int32 CALNAPHILLA; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LoopExecuteTaskList*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1793AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LoopExecuteTaskList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCBJPKFOKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LoopExecuteTaskList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCBJPKFOKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1793AF60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCBJPKFOKD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCBJPKFOKD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1793B040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCBJPKFOKD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCBJPKFOKD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1793B2D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCBJPKFOKD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCBJPKFOKD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1793B320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCBJPKFOKD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCBJPKFOKD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CMEFBBBDBDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMEFBBBDBDL { static constexpr ::std::uintptr_t rva = 0x1793B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMEFBBBDBDL"; using Fn = Fn_CMEFBBBDBDL; };
    ::System::Void CMEFBBBDBDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICCBJPKFOKD_CMEFBBBDBDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICCBJPKFOKD_CMEFBBBDBDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICCBJPKFOKD) == 0x38, "ICCBJPKFOKD size mismatch");
static_assert(offsetof(ICCBJPKFOKD, NDOFCGDDHHD) == 0x18, "ICCBJPKFOKD.NDOFCGDDHHD offset mismatch");
static_assert(offsetof(ICCBJPKFOKD, DDDNLILNMKA) == 0x20, "ICCBJPKFOKD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ICCBJPKFOKD, OFKGLJOAMLD) == 0x28, "ICCBJPKFOKD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ICCBJPKFOKD, DLANCNECDDA) == 0x30, "ICCBJPKFOKD.DLANCNECDDA offset mismatch");
static_assert(offsetof(ICCBJPKFOKD, CALNAPHILLA) == 0x34, "ICCBJPKFOKD.CALNAPHILLA offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IMCDGIAHJGH_CTOR_OFFSET UNITYSDK_OFFSET(0xBE82E30)
#define IMCDGIAHJGH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE82E40)
#define IMCDGIAHJGH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBE82E80)
#define IMCDGIAHJGH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE82ED0)
#define IMCDGIAHJGH_TICK_OFFSET UNITYSDK_OFFSET(0xBE83000)

namespace offsets {
struct IMCDGIAHJGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56236u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_EEGKNKIBLHB = 0x28u;
    static constexpr ::std::size_t kField_BLHGDMABBFJ = 0x30u;
    static constexpr ::std::size_t kField_CCKPDMAHLNJ = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE82E30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE82E40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBE82E80u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE82ED0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBE83000u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMCDGIAHJGH_TypeDefinitionIndex = 56236u;
#pragma pack(push, 1)
class IMCDGIAHJGH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::HDKNCBLPFOC* OFKGLJOAMLD; // 0x20
    ::EBBBJDPGDFG* EEGKNKIBLHB; // 0x28
    ::System::Int32 BLHGDMABBFJ; // 0x30
    ::System::Int32 CCKPDMAHLNJ; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HDKNCBLPFOC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE82E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::HDKNCBLPFOC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCDGIAHJGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HDKNCBLPFOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCDGIAHJGH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE82E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCDGIAHJGH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCDGIAHJGH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBE82E80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCDGIAHJGH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCDGIAHJGH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE82ED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCDGIAHJGH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCDGIAHJGH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBE83000u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCDGIAHJGH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCDGIAHJGH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMCDGIAHJGH) == 0x38, "IMCDGIAHJGH size mismatch");
static_assert(offsetof(IMCDGIAHJGH, DDDNLILNMKA) == 0x18, "IMCDGIAHJGH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IMCDGIAHJGH, OFKGLJOAMLD) == 0x20, "IMCDGIAHJGH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IMCDGIAHJGH, EEGKNKIBLHB) == 0x28, "IMCDGIAHJGH.EEGKNKIBLHB offset mismatch");
static_assert(offsetof(IMCDGIAHJGH, BLHGDMABBFJ) == 0x30, "IMCDGIAHJGH.BLHGDMABBFJ offset mismatch");
static_assert(offsetof(IMCDGIAHJGH, CCKPDMAHLNJ) == 0x34, "IMCDGIAHJGH.CCKPDMAHLNJ offset mismatch");
UNITYSDK_DIAG_POP

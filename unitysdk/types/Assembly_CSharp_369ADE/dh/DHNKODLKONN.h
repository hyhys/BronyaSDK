#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DHNKODLKONN_CTOR_OFFSET UNITYSDK_OFFSET(0x109D2920)
#define DHNKODLKONN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109D2930)
#define DHNKODLKONN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x109D29F0)
#define DHNKODLKONN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x109D2E00)
#define DHNKODLKONN_TICK_OFFSET UNITYSDK_OFFSET(0x109D2E50)
#define DHNKODLKONN_MEEPNNMCOCN_OFFSET UNITYSDK_OFFSET(0x109D2AC0)
#define DHNKODLKONN_CIKEMKKJHIK_OFFSET UNITYSDK_OFFSET(0x109D2EB0)

namespace offsets {
struct DHNKODLKONN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61264u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D2920u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109D2930u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x109D29F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x109D2E00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x109D2E50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MEEPNNMCOCN = 0x109D2AC0u;
    static constexpr ::std::uintptr_t kRva_CIKEMKKJHIK = 0x109D2EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHNKODLKONN_TypeDefinitionIndex = 61264u;
#pragma pack(push, 1)
class DHNKODLKONN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::WaitBPEqual* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitBPEqual*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitBPEqual* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNKODLKONN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitBPEqual*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNKODLKONN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109D2930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNKODLKONN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNKODLKONN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x109D29F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNKODLKONN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNKODLKONN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x109D2E00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNKODLKONN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNKODLKONN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x109D2E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNKODLKONN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNKODLKONN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MEEPNNMCOCN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MEEPNNMCOCN { static constexpr ::std::uintptr_t rva = 0x109D2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEEPNNMCOCN"; using Fn = Fn_MEEPNNMCOCN; };
    ::System::Boolean MEEPNNMCOCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNKODLKONN_MEEPNNMCOCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNKODLKONN_MEEPNNMCOCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIKEMKKJHIK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CIKEMKKJHIK { static constexpr ::std::uintptr_t rva = 0x109D2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIKEMKKJHIK"; using Fn = Fn_CIKEMKKJHIK; };
    ::System::Void CIKEMKKJHIK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNKODLKONN_CIKEMKKJHIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNKODLKONN_CIKEMKKJHIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHNKODLKONN) == 0x28, "DHNKODLKONN size mismatch");
static_assert(offsetof(DHNKODLKONN, DDDNLILNMKA) == 0x18, "DHNKODLKONN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DHNKODLKONN, OFKGLJOAMLD) == 0x20, "DHNKODLKONN.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HMBEHBOFDML_CTOR_OFFSET UNITYSDK_OFFSET(0x17851FB0)
#define HMBEHBOFDML_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17851FC0)
#define HMBEHBOFDML_TICK_OFFSET UNITYSDK_OFFSET(0x17852100)
#define HMBEHBOFDML_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17852160)
#define HMBEHBOFDML_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17852070)
#define HMBEHBOFDML_HMFOOIOLAHF_OFFSET UNITYSDK_OFFSET(0x17852730)

namespace offsets {
struct HMBEHBOFDML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55492u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_AJJFAODDKFB = 0x28u;
    static constexpr ::std::size_t kField_DEMEIKDPBAL = 0x2Cu;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x30u;
    static constexpr ::std::size_t kField_ACHIDNBOBLA = 0x34u;
    static constexpr ::std::size_t kField_FDIBNPCCJAE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17851FB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17851FC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17852100u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17852160u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17852070u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_HMFOOIOLAHF = 0x17852730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMBEHBOFDML_TypeDefinitionIndex = 55492u;
#pragma pack(push, 1)
class HMBEHBOFDML : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::RequestGroupStateChange* OFKGLJOAMLD; // 0x20
    ::System::UInt32 AJJFAODDKFB; // 0x28
    ::System::UInt32 DEMEIKDPBAL; // 0x2C
    ::System::UInt32 PEEFHNHDBMF; // 0x30
    ::System::UInt32 ACHIDNBOBLA; // 0x34
    ::System::UInt64 FDIBNPCCJAE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RequestGroupStateChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17851FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RequestGroupStateChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBEHBOFDML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RequestGroupStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBEHBOFDML_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17851FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBEHBOFDML_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBEHBOFDML_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17852100u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBEHBOFDML_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBEHBOFDML_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17852160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBEHBOFDML_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBEHBOFDML_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17852070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBEHBOFDML_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBEHBOFDML_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HMFOOIOLAHF = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMFOOIOLAHF { static constexpr ::std::uintptr_t rva = 0x17852730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMFOOIOLAHF"; using Fn = Fn_HMFOOIOLAHF; };
    ::System::Void HMFOOIOLAHF(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBEHBOFDML_HMFOOIOLAHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBEHBOFDML_HMFOOIOLAHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMBEHBOFDML) == 0x40, "HMBEHBOFDML size mismatch");
static_assert(offsetof(HMBEHBOFDML, DDDNLILNMKA) == 0x18, "HMBEHBOFDML.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HMBEHBOFDML, OFKGLJOAMLD) == 0x20, "HMBEHBOFDML.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HMBEHBOFDML, AJJFAODDKFB) == 0x28, "HMBEHBOFDML.AJJFAODDKFB offset mismatch");
static_assert(offsetof(HMBEHBOFDML, DEMEIKDPBAL) == 0x2C, "HMBEHBOFDML.DEMEIKDPBAL offset mismatch");
static_assert(offsetof(HMBEHBOFDML, PEEFHNHDBMF) == 0x30, "HMBEHBOFDML.PEEFHNHDBMF offset mismatch");
static_assert(offsetof(HMBEHBOFDML, ACHIDNBOBLA) == 0x34, "HMBEHBOFDML.ACHIDNBOBLA offset mismatch");
static_assert(offsetof(HMBEHBOFDML, FDIBNPCCJAE) == 0x38, "HMBEHBOFDML.FDIBNPCCJAE offset mismatch");
UNITYSDK_DIAG_POP

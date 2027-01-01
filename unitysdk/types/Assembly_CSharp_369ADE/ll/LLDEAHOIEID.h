#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LLDEAHOIEID_CTOR_OFFSET UNITYSDK_OFFSET(0xC769300)
#define LLDEAHOIEID_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC769310)
#define LLDEAHOIEID_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7693B0)
#define LLDEAHOIEID_FEFFLHILBGB_OFFSET UNITYSDK_OFFSET(0xC769E60)
#define LLDEAHOIEID_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC76A1E0)
#define LLDEAHOIEID_TICK_OFFSET UNITYSDK_OFFSET(0xC76A230)
#define LLDEAHOIEID_PFEODCIJKPH_OFFSET UNITYSDK_OFFSET(0xC76A290)
#define LLDEAHOIEID_LLDKMAMCNIA_OFFSET UNITYSDK_OFFSET(0xC76A360)
#define LLDEAHOIEID_JHMJNGHAKBF_OFFSET UNITYSDK_OFFSET(0xC76A0E0)

namespace offsets {
struct LLDEAHOIEID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60402u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEEENKPBHJK = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_LFECLIALKFB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC769300u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC769310u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7693B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FEFFLHILBGB = 0xC769E60u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC76A1E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC76A230u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PFEODCIJKPH = 0xC76A290u;
    static constexpr ::std::uintptr_t kRva_LLDKMAMCNIA = 0xC76A360u;
    static constexpr ::std::uintptr_t kRva_JHMJNGHAKBF = 0xC76A0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLDEAHOIEID_TypeDefinitionIndex = 60402u;
#pragma pack(push, 1)
class LLDEAHOIEID : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PlayNPCBubbleTalk* MEEENKPBHJK; // 0x18
    ::RPG::GameCore::CollectionPlayBubbleTalk* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::UInt32 LFECLIALKFB; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CollectionPlayBubbleTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC769300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CollectionPlayBubbleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDEAHOIEID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CollectionPlayBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDEAHOIEID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC769310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDEAHOIEID_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDEAHOIEID_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7693B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDEAHOIEID_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDEAHOIEID_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FEFFLHILBGB = ::System::UInt32 (*)(void*, ::RPG::GameCore::BubbleTalkInfo*, const ::MethodInfo*);
    struct Hook_FEFFLHILBGB { static constexpr ::std::uintptr_t rva = 0xC769E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEFFLHILBGB"; using Fn = Fn_FEFFLHILBGB; };
    ::System::UInt32 FEFFLHILBGB(::RPG::GameCore::BubbleTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDEAHOIEID_FEFFLHILBGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::BubbleTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDEAHOIEID_FEFFLHILBGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC76A1E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDEAHOIEID_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDEAHOIEID_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC76A230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDEAHOIEID_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDEAHOIEID_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PFEODCIJKPH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PFEODCIJKPH { static constexpr ::std::uintptr_t rva = 0xC76A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFEODCIJKPH"; using Fn = Fn_PFEODCIJKPH; };
    ::System::Void PFEODCIJKPH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDEAHOIEID_PFEODCIJKPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDEAHOIEID_PFEODCIJKPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLDKMAMCNIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLDKMAMCNIA { static constexpr ::std::uintptr_t rva = 0xC76A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLDKMAMCNIA"; using Fn = Fn_LLDKMAMCNIA; };
    ::System::Void LLDKMAMCNIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDEAHOIEID_LLDKMAMCNIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDEAHOIEID_LLDKMAMCNIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHMJNGHAKBF = ::System::Void (*)(void*, ::RPG::GameCore::BubbleTalkInfo*, const ::MethodInfo*);
    struct Hook_JHMJNGHAKBF { static constexpr ::std::uintptr_t rva = 0xC76A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHMJNGHAKBF"; using Fn = Fn_JHMJNGHAKBF; };
    ::System::Void JHMJNGHAKBF(::RPG::GameCore::BubbleTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDEAHOIEID_JHMJNGHAKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BubbleTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDEAHOIEID_JHMJNGHAKBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLDEAHOIEID) == 0x38, "LLDEAHOIEID size mismatch");
static_assert(offsetof(LLDEAHOIEID, MEEENKPBHJK) == 0x18, "LLDEAHOIEID.MEEENKPBHJK offset mismatch");
static_assert(offsetof(LLDEAHOIEID, OFKGLJOAMLD) == 0x20, "LLDEAHOIEID.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LLDEAHOIEID, DDDNLILNMKA) == 0x28, "LLDEAHOIEID.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LLDEAHOIEID, LFECLIALKFB) == 0x30, "LLDEAHOIEID.LFECLIALKFB offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DKDHBEKAHPC_CTOR_OFFSET UNITYSDK_OFFSET(0x110495C0)
#define DKDHBEKAHPC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x110495D0)
#define DKDHBEKAHPC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x11049770)
#define DKDHBEKAHPC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1104A240)
#define DKDHBEKAHPC_TICK_OFFSET UNITYSDK_OFFSET(0x1104A380)
#define DKDHBEKAHPC_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x1104A3E0)
#define DKDHBEKAHPC_HMMIODJHOPI_OFFSET UNITYSDK_OFFSET(0x11049700)
#define DKDHBEKAHPC_PFEODCIJKPH_OFFSET UNITYSDK_OFFSET(0x1104A440)
#define DKDHBEKAHPC_LLDKMAMCNIA_OFFSET UNITYSDK_OFFSET(0x1104A500)
#define DKDHBEKAHPC_FJLKLEANPLE_OFFSET UNITYSDK_OFFSET(0x11049CF0)
#define DKDHBEKAHPC_IKPMNJICNAM_OFFSET UNITYSDK_OFFSET(0x11049FD0)
#define DKDHBEKAHPC_LGOMCAMCMII_OFFSET UNITYSDK_OFFSET(0x1104A550)

namespace offsets {
struct DKDHBEKAHPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60666u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INEKCEFFNCL = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_GHPHJKOBOJI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x110495C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x110495D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x11049770u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1104A240u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1104A380u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0x1104A3E0u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 10;
    static constexpr ::std::uintptr_t kRva_HMMIODJHOPI = 0x11049700u;
    static constexpr ::std::uintptr_t kRva_PFEODCIJKPH = 0x1104A440u;
    static constexpr ::std::uintptr_t kRva_LLDKMAMCNIA = 0x1104A500u;
    static constexpr ::std::uintptr_t kRva_FJLKLEANPLE = 0x11049CF0u;
    static constexpr ::std::uintptr_t kRva_IKPMNJICNAM = 0x11049FD0u;
    static constexpr ::std::uintptr_t kRva_LGOMCAMCMII = 0x1104A550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKDHBEKAHPC_TypeDefinitionIndex = 60666u;
#pragma pack(push, 1)
class DKDHBEKAHPC : public ::GELIALJDFBL {
public:
    ::System::String* INEKCEFFNCL; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::APADFFNMMAN* OFKGLJOAMLD; // 0x28
    ::System::Boolean GHPHJKOBOJI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::APADFFNMMAN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x110495C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::APADFFNMMAN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDHBEKAHPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::APADFFNMMAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDHBEKAHPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x110495D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDHBEKAHPC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDHBEKAHPC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x11049770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDHBEKAHPC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDHBEKAHPC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1104A240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDHBEKAHPC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDHBEKAHPC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1104A380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDHBEKAHPC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDHBEKAHPC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0x1104A3E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDHBEKAHPC_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDHBEKAHPC_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_HMMIODJHOPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMMIODJHOPI { static constexpr ::std::uintptr_t rva = 0x11049700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMMIODJHOPI"; using Fn = Fn_HMMIODJHOPI; };
    ::System::Void HMMIODJHOPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDHBEKAHPC_HMMIODJHOPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDHBEKAHPC_HMMIODJHOPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFEODCIJKPH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PFEODCIJKPH { static constexpr ::std::uintptr_t rva = 0x1104A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFEODCIJKPH"; using Fn = Fn_PFEODCIJKPH; };
    ::System::Void PFEODCIJKPH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDHBEKAHPC_PFEODCIJKPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDHBEKAHPC_PFEODCIJKPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLDKMAMCNIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLDKMAMCNIA { static constexpr ::std::uintptr_t rva = 0x1104A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLDKMAMCNIA"; using Fn = Fn_LLDKMAMCNIA; };
    ::System::Void LLDKMAMCNIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDHBEKAHPC_LLDKMAMCNIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDHBEKAHPC_LLDKMAMCNIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJLKLEANPLE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String**, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_FJLKLEANPLE { static constexpr ::std::uintptr_t rva = 0x11049CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJLKLEANPLE"; using Fn = Fn_FJLKLEANPLE; };
    ::System::Void FJLKLEANPLE(::RPG::GameCore::GameEntity* a1, ::System::String** a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDHBEKAHPC_FJLKLEANPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String**, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDHBEKAHPC_FJLKLEANPLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IKPMNJICNAM = ::System::String* (*)(void*, ::RPG::GameCore::BubbleTalkInfo*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IKPMNJICNAM { static constexpr ::std::uintptr_t rva = 0x11049FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKPMNJICNAM"; using Fn = Fn_IKPMNJICNAM; };
    ::System::String* IKPMNJICNAM(::RPG::GameCore::BubbleTalkInfo* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDHBEKAHPC_IKPMNJICNAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::BubbleTalkInfo*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDHBEKAHPC_IKPMNJICNAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LGOMCAMCMII = ::Il2CppArray<::Il2CppObject*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LGOMCAMCMII { static constexpr ::std::uintptr_t rva = 0x1104A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGOMCAMCMII"; using Fn = Fn_LGOMCAMCMII; };
    static ::Il2CppArray<::Il2CppObject*>* LGOMCAMCMII(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDHBEKAHPC_LGOMCAMCMII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDHBEKAHPC_LGOMCAMCMII_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKDHBEKAHPC) == 0x38, "DKDHBEKAHPC size mismatch");
static_assert(offsetof(DKDHBEKAHPC, INEKCEFFNCL) == 0x18, "DKDHBEKAHPC.INEKCEFFNCL offset mismatch");
static_assert(offsetof(DKDHBEKAHPC, DDDNLILNMKA) == 0x20, "DKDHBEKAHPC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DKDHBEKAHPC, OFKGLJOAMLD) == 0x28, "DKDHBEKAHPC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DKDHBEKAHPC, GHPHJKOBOJI) == 0x30, "DKDHBEKAHPC.GHPHJKOBOJI offset mismatch");
UNITYSDK_DIAG_POP

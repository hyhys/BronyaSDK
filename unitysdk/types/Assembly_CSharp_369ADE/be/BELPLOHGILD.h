#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BELPLOHGILD_CTOR_OFFSET UNITYSDK_OFFSET(0xBF00DC0)
#define BELPLOHGILD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF00DD0)
#define BELPLOHGILD_TICK_OFFSET UNITYSDK_OFFSET(0xBF00E90)
#define BELPLOHGILD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBF00EF0)
#define BELPLOHGILD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBF00E40)
#define BELPLOHGILD_FGOEBAIECBN_OFFSET UNITYSDK_OFFSET(0xBF01480)
#define BELPLOHGILD_OBFAHCBHFLP_OFFSET UNITYSDK_OFFSET(0xBF01400)
#define BELPLOHGILD_JMJGKCNGOEE_OFFSET UNITYSDK_OFFSET(0xBF01960)
#define BELPLOHGILD_CALCFPLIKDM_OFFSET UNITYSDK_OFFSET(0xBF01B60)

namespace offsets {
struct BELPLOHGILD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54563u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_KDCJFIMPKLP = 0x28u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF00DC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF00DD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBF00E90u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBF00EF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBF00E40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_FGOEBAIECBN = 0xBF01480u;
    static constexpr ::std::uintptr_t kRva_OBFAHCBHFLP = 0xBF01400u;
    static constexpr ::std::uintptr_t kRva_JMJGKCNGOEE = 0xBF01960u;
    static constexpr ::std::uintptr_t kRva_CALCFPLIKDM = 0xBF01B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BELPLOHGILD_TypeDefinitionIndex = 54563u;
#pragma pack(push, 1)
class BELPLOHGILD : public ::GELIALJDFBL {
public:
    using u_u_c = ::BELPLOHGILD__u_u_c;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::AdvCreateEntityAsync* OFKGLJOAMLD; // 0x20
    ::RPG::Client::RuntimeGroupManager* KDCJFIMPKLP; // 0x28
    ::System::UInt32 PEEFHNHDBMF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvCreateEntityAsync*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF00DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvCreateEntityAsync* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvCreateEntityAsync*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF00DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBF00E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBF00EF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBF00E40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FGOEBAIECBN = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::GameCore::GroupEntityCreateConfig*, const ::MethodInfo*);
    struct Hook_FGOEBAIECBN { static constexpr ::std::uintptr_t rva = 0xBF01480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOEBAIECBN"; using Fn = Fn_FGOEBAIECBN; };
    ::Il2CppArray<::System::UInt32>* FGOEBAIECBN(::RPG::GameCore::RuntimeGroupInfo* a1, ::RPG::GameCore::GroupEntityCreateConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_FGOEBAIECBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::GameCore::GroupEntityCreateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_FGOEBAIECBN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OBFAHCBHFLP = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBFAHCBHFLP { static constexpr ::std::uintptr_t rva = 0xBF01400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFAHCBHFLP"; using Fn = Fn_OBFAHCBHFLP; };
    ::System::Boolean OBFAHCBHFLP(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_OBFAHCBHFLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_OBFAHCBHFLP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMJGKCNGOEE = ::System::Int32 (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::RPG::GameCore::GroupEntityCreateConfig*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_JMJGKCNGOEE { static constexpr ::std::uintptr_t rva = 0xBF01960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJGKCNGOEE"; using Fn = Fn_JMJGKCNGOEE; };
    ::System::Int32 JMJGKCNGOEE(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, ::RPG::GameCore::GroupEntityCreateConfig* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_JMJGKCNGOEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::RPG::GameCore::GroupEntityCreateConfig*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_JMJGKCNGOEE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CALCFPLIKDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CALCFPLIKDM { static constexpr ::std::uintptr_t rva = 0xBF01B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CALCFPLIKDM"; using Fn = Fn_CALCFPLIKDM; };
    ::System::Void CALCFPLIKDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BELPLOHGILD_CALCFPLIKDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BELPLOHGILD_CALCFPLIKDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BELPLOHGILD) == 0x38, "BELPLOHGILD size mismatch");
static_assert(offsetof(BELPLOHGILD, DDDNLILNMKA) == 0x18, "BELPLOHGILD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BELPLOHGILD, OFKGLJOAMLD) == 0x20, "BELPLOHGILD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BELPLOHGILD, KDCJFIMPKLP) == 0x28, "BELPLOHGILD.KDCJFIMPKLP offset mismatch");
static_assert(offsetof(BELPLOHGILD, PEEFHNHDBMF) == 0x30, "BELPLOHGILD.PEEFHNHDBMF offset mismatch");
UNITYSDK_DIAG_POP

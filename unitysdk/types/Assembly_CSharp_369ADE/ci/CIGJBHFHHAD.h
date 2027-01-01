#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define CIGJBHFHHAD_CTOR_OFFSET UNITYSDK_OFFSET(0xE2D1ED0)
#define CIGJBHFHHAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2D1390)
#define CIGJBHFHHAD_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xE2D14D0)
#define CIGJBHFHHAD_LIDPFHNECID_OFFSET UNITYSDK_OFFSET(0xE2D1640)
#define CIGJBHFHHAD_CJLKDFBLMNB_OFFSET UNITYSDK_OFFSET(0xE2D1990)
#define CIGJBHFHHAD_JNOFMOPBMGL_OFFSET UNITYSDK_OFFSET(0xE2D1DA0)
#define CIGJBHFHHAD_ENFEHBEFCJB_OFFSET UNITYSDK_OFFSET(0xE2D1E50)

namespace offsets {
struct CIGJBHFHHAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59667u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIJGJPLJPGK = 0x18u;
    static constexpr ::std::size_t kField_FKDFCAGAEBD = 0x20u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2D1ED0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2D1390u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xE2D14D0u;
    static constexpr ::std::uintptr_t kRva_LIDPFHNECID = 0xE2D1640u;
    static constexpr ::std::uintptr_t kRva_CJLKDFBLMNB = 0xE2D1990u;
    static constexpr ::std::uintptr_t kRva_JNOFMOPBMGL = 0xE2D1DA0u;
    static constexpr ::std::uintptr_t kRva_ENFEHBEFCJB = 0xE2D1E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIGJBHFHHAD_TypeDefinitionIndex = 59667u;
#pragma pack(push, 1)
class CIGJBHFHHAD : public ::RPG::GameCore::GameComponentBase {
public:
    using u_u_c_u_DisplayClass2_0 = ::CIGJBHFHHAD__u_u_c_u_DisplayClass2_0;
    ::RPG::GameCore::MapRotationAirlockConfig* BIJGJPLJPGK; // 0x18
    ::RPG::GameCore::ColliderTriggerComponent* FKDFCAGAEBD; // 0x20
    ::System::UInt32 PEEFHNHDBMF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2D1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGJBHFHHAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGJBHFHHAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2D1390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGJBHFHHAD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGJBHFHHAD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::MapRotationAirlockConfig*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xE2D14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::MapRotationAirlockConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGJBHFHHAD_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MapRotationAirlockConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGJBHFHHAD_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIDPFHNECID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LIDPFHNECID { static constexpr ::std::uintptr_t rva = 0xE2D1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDPFHNECID"; using Fn = Fn_LIDPFHNECID; };
    ::System::Void LIDPFHNECID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGJBHFHHAD_LIDPFHNECID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGJBHFHHAD_LIDPFHNECID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJLKDFBLMNB = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::GameCore::AirlockEvent, const ::MethodInfo*);
    struct Hook_CJLKDFBLMNB { static constexpr ::std::uintptr_t rva = 0xE2D1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJLKDFBLMNB"; using Fn = Fn_CJLKDFBLMNB; };
    ::System::Void CJLKDFBLMNB(::System::Int32 a1, ::System::Int32 a2, ::RPG::GameCore::AirlockEvent a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGJBHFHHAD_CJLKDFBLMNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::GameCore::AirlockEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGJBHFHHAD_CJLKDFBLMNB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JNOFMOPBMGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNOFMOPBMGL { static constexpr ::std::uintptr_t rva = 0xE2D1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOFMOPBMGL"; using Fn = Fn_JNOFMOPBMGL; };
    ::System::Void JNOFMOPBMGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGJBHFHHAD_JNOFMOPBMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGJBHFHHAD_JNOFMOPBMGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENFEHBEFCJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENFEHBEFCJB { static constexpr ::std::uintptr_t rva = 0xE2D1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENFEHBEFCJB"; using Fn = Fn_ENFEHBEFCJB; };
    ::System::Void ENFEHBEFCJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIGJBHFHHAD_ENFEHBEFCJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIGJBHFHHAD_ENFEHBEFCJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIGJBHFHHAD) == 0x30, "CIGJBHFHHAD size mismatch");
static_assert(offsetof(CIGJBHFHHAD, BIJGJPLJPGK) == 0x18, "CIGJBHFHHAD.BIJGJPLJPGK offset mismatch");
static_assert(offsetof(CIGJBHFHHAD, FKDFCAGAEBD) == 0x20, "CIGJBHFHHAD.FKDFCAGAEBD offset mismatch");
static_assert(offsetof(CIGJBHFHHAD, PEEFHNHDBMF) == 0x28, "CIGJBHFHHAD.PEEFHNHDBMF offset mismatch");
UNITYSDK_DIAG_POP

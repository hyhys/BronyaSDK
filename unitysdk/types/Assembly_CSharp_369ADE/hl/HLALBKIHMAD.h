#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLALBKIHMAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1782D0A0)
#define HLALBKIHMAD_FJPEEFLJEEP_OFFSET UNITYSDK_OFFSET(0x1782C790)
#define HLALBKIHMAD_IODILAIIBEP_OFFSET UNITYSDK_OFFSET(0x1782C930)
#define HLALBKIHMAD_CKPJFFIINAP_OFFSET UNITYSDK_OFFSET(0x1782CA90)
#define HLALBKIHMAD_AKAMIKMOPMD_OFFSET UNITYSDK_OFFSET(0x1782CEC0)

namespace offsets {
struct HLALBKIHMAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76687u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNMIMHIBENA = 0x10u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x18u;
    static constexpr ::std::size_t kField_OIGGFCOBKCG = 0x20u;
    static constexpr ::std::size_t kField_MHEAIOMEGCA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1782D0A0u;
    static constexpr ::std::uintptr_t kRva_FJPEEFLJEEP = 0x1782C790u;
    static constexpr ::std::uintptr_t kRva_IODILAIIBEP = 0x1782C930u;
    static constexpr ::std::uintptr_t kRva_CKPJFFIINAP = 0x1782CA90u;
    static constexpr ::std::uintptr_t kRva_AKAMIKMOPMD = 0x1782CEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLALBKIHMAD_TypeDefinitionIndex = 76687u;
#pragma pack(push, 1)
class HLALBKIHMAD : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* KNMIMHIBENA; // 0x10
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x18
    ::UnityEngine::Transform* OIGGFCOBKCG; // 0x20
    ::System::Boolean MHEAIOMEGCA; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1782D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLALBKIHMAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLALBKIHMAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJPEEFLJEEP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FJPEEFLJEEP { static constexpr ::std::uintptr_t rva = 0x1782C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJPEEFLJEEP"; using Fn = Fn_FJPEEFLJEEP; };
    ::System::Void FJPEEFLJEEP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLALBKIHMAD_FJPEEFLJEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLALBKIHMAD_FJPEEFLJEEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IODILAIIBEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IODILAIIBEP { static constexpr ::std::uintptr_t rva = 0x1782C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODILAIIBEP"; using Fn = Fn_IODILAIIBEP; };
    ::System::Void IODILAIIBEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLALBKIHMAD_IODILAIIBEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLALBKIHMAD_IODILAIIBEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKPJFFIINAP = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_CKPJFFIINAP { static constexpr ::std::uintptr_t rva = 0x1782CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKPJFFIINAP"; using Fn = Fn_CKPJFFIINAP; };
    ::System::Void CKPJFFIINAP(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLALBKIHMAD_CKPJFFIINAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLALBKIHMAD_CKPJFFIINAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKAMIKMOPMD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKAMIKMOPMD { static constexpr ::std::uintptr_t rva = 0x1782CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKAMIKMOPMD"; using Fn = Fn_AKAMIKMOPMD; };
    ::System::Void AKAMIKMOPMD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLALBKIHMAD_AKAMIKMOPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLALBKIHMAD_AKAMIKMOPMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLALBKIHMAD) == 0x30, "HLALBKIHMAD size mismatch");
static_assert(offsetof(HLALBKIHMAD, KNMIMHIBENA) == 0x10, "HLALBKIHMAD.KNMIMHIBENA offset mismatch");
static_assert(offsetof(HLALBKIHMAD, KCKEHDGBGGG) == 0x18, "HLALBKIHMAD.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(HLALBKIHMAD, OIGGFCOBKCG) == 0x20, "HLALBKIHMAD.OIGGFCOBKCG offset mismatch");
static_assert(offsetof(HLALBKIHMAD, MHEAIOMEGCA) == 0x28, "HLALBKIHMAD.MHEAIOMEGCA offset mismatch");
UNITYSDK_DIAG_POP

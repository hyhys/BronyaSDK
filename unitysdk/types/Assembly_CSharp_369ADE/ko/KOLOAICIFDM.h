#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOLOAICIFDM_CTOR_OFFSET UNITYSDK_OFFSET(0xC50A590)
#define KOLOAICIFDM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC50A5D0)
#define KOLOAICIFDM_BPDGMAOEAFD_OFFSET UNITYSDK_OFFSET(0xC50AF00)
#define KOLOAICIFDM_PPFICACCHKB_OFFSET UNITYSDK_OFFSET(0xC50B0A0)

namespace offsets {
struct KOLOAICIFDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57642u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJMEBCMNPMK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC50A590u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC50A5D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BPDGMAOEAFD = 0xC50AF00u;
    static constexpr ::std::uintptr_t kRva_PPFICACCHKB = 0xC50B0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOLOAICIFDM_TypeDefinitionIndex = 57642u;
#pragma pack(push, 1)
class KOLOAICIFDM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::CharacterModelScaleEventParam* GJMEBCMNPMK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ScaleCharacterModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC50A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ScaleCharacterModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLOAICIFDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ScaleCharacterModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLOAICIFDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC50A5D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLOAICIFDM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLOAICIFDM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BPDGMAOEAFD = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BPDGMAOEAFD { static constexpr ::std::uintptr_t rva = 0xC50AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDGMAOEAFD"; using Fn = Fn_BPDGMAOEAFD; };
    ::System::Single BPDGMAOEAFD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLOAICIFDM_BPDGMAOEAFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLOAICIFDM_BPDGMAOEAFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPFICACCHKB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PPFICACCHKB { static constexpr ::std::uintptr_t rva = 0xC50B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPFICACCHKB"; using Fn = Fn_PPFICACCHKB; };
    ::System::Void PPFICACCHKB(::RPG::GameCore::GameEntity* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOLOAICIFDM_PPFICACCHKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOLOAICIFDM_PPFICACCHKB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOLOAICIFDM) == 0x30, "KOLOAICIFDM size mismatch");
static_assert(offsetof(KOLOAICIFDM, GJMEBCMNPMK) == 0x28, "KOLOAICIFDM.GJMEBCMNPMK offset mismatch");
UNITYSDK_DIAG_POP

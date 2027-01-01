#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCFMCBFNLND.h"

#define FBMAGNGKMNI_CTOR_OFFSET UNITYSDK_OFFSET(0x170DA290)
#define FBMAGNGKMNI_NODPBIKOJCF_OFFSET UNITYSDK_OFFSET(0x170DA310)
#define FBMAGNGKMNI_LEEPJIGMNDK_OFFSET UNITYSDK_OFFSET(0x170DA3D0)

namespace offsets {
struct FBMAGNGKMNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81949u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHPDKPJCDOK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170DA290u;
    static constexpr ::std::uintptr_t kRva_NODPBIKOJCF = 0x170DA310u;
    static constexpr int kSlot_NODPBIKOJCF = 4;
    static constexpr ::std::uintptr_t kRva_LEEPJIGMNDK = 0x170DA3D0u;
    static constexpr int kSlot_LEEPJIGMNDK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBMAGNGKMNI_TypeDefinitionIndex = 81949u;
#pragma pack(push, 1)
class FBMAGNGKMNI : public ::OCFMCBFNLND {
public:
    using m_SelectEntityIDs_d_u_2 = ::FBMAGNGKMNI__m_SelectEntityIDs_d_u_2;
    ::KAKADGHNMFK* PHPDKPJCDOK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170DA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMAGNGKMNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMAGNGKMNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NODPBIKOJCF = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_NODPBIKOJCF { static constexpr ::std::uintptr_t rva = 0x170DA310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NODPBIKOJCF"; using Fn = Fn_NODPBIKOJCF; };
    ::Il2CppObject* NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMAGNGKMNI_NODPBIKOJCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMAGNGKMNI_NODPBIKOJCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LEEPJIGMNDK = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_LEEPJIGMNDK { static constexpr ::std::uintptr_t rva = 0x170DA3D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LEEPJIGMNDK"; using Fn = Fn_LEEPJIGMNDK; };
    ::KAKADGHNMFK* LEEPJIGMNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMAGNGKMNI_LEEPJIGMNDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMAGNGKMNI_LEEPJIGMNDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_LEEPJIGMNDK() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBMAGNGKMNI) == 0x38, "FBMAGNGKMNI size mismatch");
static_assert(offsetof(FBMAGNGKMNI, PHPDKPJCDOK) == 0x30, "FBMAGNGKMNI.PHPDKPJCDOK offset mismatch");
UNITYSDK_DIAG_POP

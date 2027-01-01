#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCFMCBFNLND.h"

#define OPMNMIEBEKI_CTOR_OFFSET UNITYSDK_OFFSET(0xD0BEF80)
#define OPMNMIEBEKI_NODPBIKOJCF_OFFSET UNITYSDK_OFFSET(0xD0BF000)
#define OPMNMIEBEKI_LEEPJIGMNDK_OFFSET UNITYSDK_OFFSET(0xD0BF410)
#define OPMNMIEBEKI_SELECTENTITYIDS_B_4_2_OFFSET UNITYSDK_OFFSET(0xD0BF490)

namespace offsets {
struct OPMNMIEBEKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81960u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIJFBMKEOIE = 0x30u;
    static constexpr ::std::size_t kField_IBKPFCOIKOI = 0x38u;
    static constexpr ::std::size_t kField_JIOFGGJAALC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0BEF80u;
    static constexpr ::std::uintptr_t kRva_NODPBIKOJCF = 0xD0BF000u;
    static constexpr int kSlot_NODPBIKOJCF = 4;
    static constexpr ::std::uintptr_t kRva_LEEPJIGMNDK = 0xD0BF410u;
    static constexpr int kSlot_LEEPJIGMNDK = 5;
    static constexpr ::std::uintptr_t kRva_m_SelectEntityIDs_b_u_4_2 = 0xD0BF490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPMNMIEBEKI_TypeDefinitionIndex = 81960u;
#pragma pack(push, 1)
class OPMNMIEBEKI : public ::OCFMCBFNLND {
public:
    using u_u_c = ::OPMNMIEBEKI__u_u_c;
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* PIJFBMKEOIE; // 0x30
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* IBKPFCOIKOI; // 0x38
    ::Il2CppObject* JIOFGGJAALC; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0BEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPMNMIEBEKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPMNMIEBEKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NODPBIKOJCF = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_NODPBIKOJCF { static constexpr ::std::uintptr_t rva = 0xD0BF000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NODPBIKOJCF"; using Fn = Fn_NODPBIKOJCF; };
    ::Il2CppObject* NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPMNMIEBEKI_NODPBIKOJCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPMNMIEBEKI_NODPBIKOJCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LEEPJIGMNDK = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_LEEPJIGMNDK { static constexpr ::std::uintptr_t rva = 0xD0BF410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LEEPJIGMNDK"; using Fn = Fn_LEEPJIGMNDK; };
    ::KAKADGHNMFK* LEEPJIGMNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPMNMIEBEKI_LEEPJIGMNDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPMNMIEBEKI_LEEPJIGMNDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_LEEPJIGMNDK() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_SelectEntityIDs_b_u_4_2 = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook_m_SelectEntityIDs_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0xD0BF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectEntityIDs>b__4_2"; using Fn = Fn_m_SelectEntityIDs_b_u_4_2; };
    ::System::Boolean m_SelectEntityIDs_b_u_4_2(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPMNMIEBEKI_SELECTENTITYIDS_B_4_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPMNMIEBEKI_SELECTENTITYIDS_B_4_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPMNMIEBEKI) == 0x48, "OPMNMIEBEKI size mismatch");
static_assert(offsetof(OPMNMIEBEKI, PIJFBMKEOIE) == 0x30, "OPMNMIEBEKI.PIJFBMKEOIE offset mismatch");
static_assert(offsetof(OPMNMIEBEKI, IBKPFCOIKOI) == 0x38, "OPMNMIEBEKI.IBKPFCOIKOI offset mismatch");
static_assert(offsetof(OPMNMIEBEKI, JIOFGGJAALC) == 0x40, "OPMNMIEBEKI.JIOFGGJAALC offset mismatch");
UNITYSDK_DIAG_POP

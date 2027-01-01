#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGHHAAEGNFH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC2AAA0)
#define NGHHAAEGNFH_LMIDELPKLAH_OFFSET UNITYSDK_OFFSET(0xCC2A080)
#define NGHHAAEGNFH_GBCLMLJGKFE_OFFSET UNITYSDK_OFFSET(0xCC2A290)
#define NGHHAAEGNFH_LMDJIJOKOCO_OFFSET UNITYSDK_OFFSET(0xCC2A540)

namespace offsets {
struct NGHHAAEGNFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66520u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC2AAA0u;
    static constexpr ::std::uintptr_t kRva_LMIDELPKLAH = 0xCC2A080u;
    static constexpr int kSlot_LMIDELPKLAH = 4;
    static constexpr ::std::uintptr_t kRva_GBCLMLJGKFE = 0xCC2A290u;
    static constexpr int kSlot_GBCLMLJGKFE = 5;
    static constexpr ::std::uintptr_t kRva_LMDJIJOKOCO = 0xCC2A540u;
    static constexpr int kSlot_LMDJIJOKOCO = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGHHAAEGNFH_TypeDefinitionIndex = 66520u;
#pragma pack(push, 1)
class NGHHAAEGNFH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC2AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHHAAEGNFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHHAAEGNFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMIDELPKLAH = ::System::Void (*)(void*, ::OHKGNIAAAAM*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRouteState>*, const ::MethodInfo*);
    struct Hook_LMIDELPKLAH { static constexpr ::std::uintptr_t rva = 0xCC2A080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LMIDELPKLAH"; using Fn = Fn_LMIDELPKLAH; };
    ::System::Void LMIDELPKLAH(::OHKGNIAAAAM* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRouteState>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHHAAEGNFH_LMIDELPKLAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHKGNIAAAAM*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRouteState>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHHAAEGNFH_LMIDELPKLAH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LMIDELPKLAH(::OHKGNIAAAAM* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRouteState>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GBCLMLJGKFE = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRouteState>*, const ::MethodInfo*);
    struct Hook_GBCLMLJGKFE { static constexpr ::std::uintptr_t rva = 0xCC2A290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GBCLMLJGKFE"; using Fn = Fn_GBCLMLJGKFE; };
    ::System::Void GBCLMLJGKFE(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRouteState>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHHAAEGNFH_GBCLMLJGKFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRouteState>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHHAAEGNFH_GBCLMLJGKFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCLMLJGKFE(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRouteState>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LMDJIJOKOCO = ::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LMDJIJOKOCO { static constexpr ::std::uintptr_t rva = 0xCC2A540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LMDJIJOKOCO"; using Fn = Fn_LMDJIJOKOCO; };
    ::Il2CppList<::System::UInt32>* LMDJIJOKOCO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHHAAEGNFH_LMDJIJOKOCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHHAAEGNFH_LMDJIJOKOCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_LMDJIJOKOCO(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGHHAAEGNFH) == 0x10, "NGHHAAEGNFH size mismatch");
UNITYSDK_DIAG_POP

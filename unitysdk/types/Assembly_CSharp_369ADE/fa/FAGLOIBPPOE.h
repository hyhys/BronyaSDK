#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAGLOIBPPOE_CTOR_OFFSET UNITYSDK_OFFSET(0x17068D60)
#define FAGLOIBPPOE_FOIHOEHAOJD_OFFSET UNITYSDK_OFFSET(0x17068570)

namespace offsets {
struct FAGLOIBPPOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66697u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17068D60u;
    static constexpr ::std::uintptr_t kRva_FOIHOEHAOJD = 0x17068570u;
    static constexpr int kSlot_FOIHOEHAOJD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAGLOIBPPOE_TypeDefinitionIndex = 66697u;
#pragma pack(push, 1)
class FAGLOIBPPOE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17068D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAGLOIBPPOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAGLOIBPPOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOIHOEHAOJD = ::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>* (*)(void*, ::RPG::Client::IFateGameMasterInfoItem*, ::RPG::Client::FateGameData*, const ::MethodInfo*);
    struct Hook_FOIHOEHAOJD { static constexpr ::std::uintptr_t rva = 0x17068570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FOIHOEHAOJD"; using Fn = Fn_FOIHOEHAOJD; };
    ::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>* FOIHOEHAOJD(::RPG::Client::IFateGameMasterInfoItem* a1, ::RPG::Client::FateGameData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAGLOIBPPOE_FOIHOEHAOJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>* (*)(void*, ::RPG::Client::IFateGameMasterInfoItem*, ::RPG::Client::FateGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAGLOIBPPOE_FOIHOEHAOJD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>* CallVirtual_FOIHOEHAOJD(::RPG::Client::IFateGameMasterInfoItem* a1, ::RPG::Client::FateGameData* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAGLOIBPPOE) == 0x10, "FAGLOIBPPOE size mismatch");
UNITYSDK_DIAG_POP

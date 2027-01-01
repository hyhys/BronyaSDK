#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGHMEKMEHHL_CTOR_OFFSET UNITYSDK_OFFSET(0x17491180)
#define GGHMEKMEHHL_FOIHOEHAOJD_OFFSET UNITYSDK_OFFSET(0x17490AA0)

namespace offsets {
struct GGHMEKMEHHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66698u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17491180u;
    static constexpr ::std::uintptr_t kRva_FOIHOEHAOJD = 0x17490AA0u;
    static constexpr int kSlot_FOIHOEHAOJD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGHMEKMEHHL_TypeDefinitionIndex = 66698u;
#pragma pack(push, 1)
class GGHMEKMEHHL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17491180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHMEKMEHHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHMEKMEHHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOIHOEHAOJD = ::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>* (*)(void*, ::RPG::Client::IFateGameMasterInfoItem*, ::RPG::Client::FateGameData*, const ::MethodInfo*);
    struct Hook_FOIHOEHAOJD { static constexpr ::std::uintptr_t rva = 0x17490AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FOIHOEHAOJD"; using Fn = Fn_FOIHOEHAOJD; };
    ::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>* FOIHOEHAOJD(::RPG::Client::IFateGameMasterInfoItem* a1, ::RPG::Client::FateGameData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHMEKMEHHL_FOIHOEHAOJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>* (*)(void*, ::RPG::Client::IFateGameMasterInfoItem*, ::RPG::Client::FateGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHMEKMEHHL_FOIHOEHAOJD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>* CallVirtual_FOIHOEHAOJD(::RPG::Client::IFateGameMasterInfoItem* a1, ::RPG::Client::FateGameData* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGHMEKMEHHL) == 0x10, "GGHMEKMEHHL size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKDLGOAKJKG_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xCFC4DE0)
#define OKDLGOAKJKG_JBIMJAHMNHA_OFFSET UNITYSDK_OFFSET(0xCFC52A0)
#define OKDLGOAKJKG_HCHMIIALFPN_OFFSET UNITYSDK_OFFSET(0xCFC4EE0)

namespace offsets {
struct OKDLGOAKJKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67078u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xCFC4DE0u;
    static constexpr ::std::uintptr_t kRva_JBIMJAHMNHA = 0xCFC52A0u;
    static constexpr ::std::uintptr_t kRva_HCHMIIALFPN = 0xCFC4EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKDLGOAKJKG_TypeDefinitionIndex = 67078u;
#pragma pack(push, 1)
class OKDLGOAKJKG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FPKLDCGAJGP = ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xCFC4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    static ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* FPKLDCGAJGP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKDLGOAKJKG_FPKLDCGAJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKDLGOAKJKG_FPKLDCGAJGP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JBIMJAHMNHA = ::System::Void (*)(::RPG::GameCore::GridFightCombinationBonusConfigRow*, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>*, const ::MethodInfo*);
    struct Hook_JBIMJAHMNHA { static constexpr ::std::uintptr_t rva = 0xCFC52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIMJAHMNHA"; using Fn = Fn_JBIMJAHMNHA; };
    static ::System::Void JBIMJAHMNHA(::RPG::GameCore::GridFightCombinationBonusConfigRow* a1, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKDLGOAKJKG_JBIMJAHMNHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GridFightCombinationBonusConfigRow*, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKDLGOAKJKG_JBIMJAHMNHA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCHMIIALFPN = ::System::Void (*)(::RPG::GameCore::GridFightBasicBonusConfigRow*, ::System::UInt32, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>*, const ::MethodInfo*);
    struct Hook_HCHMIIALFPN { static constexpr ::std::uintptr_t rva = 0xCFC4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCHMIIALFPN"; using Fn = Fn_HCHMIIALFPN; };
    static ::System::Void HCHMIIALFPN(::RPG::GameCore::GridFightBasicBonusConfigRow* a1, ::System::UInt32 a2, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKDLGOAKJKG_HCHMIIALFPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GridFightBasicBonusConfigRow*, ::System::UInt32, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKDLGOAKJKG_HCHMIIALFPN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKDLGOAKJKG) == 0x10, "OKDLGOAKJKG size mismatch");
UNITYSDK_DIAG_POP

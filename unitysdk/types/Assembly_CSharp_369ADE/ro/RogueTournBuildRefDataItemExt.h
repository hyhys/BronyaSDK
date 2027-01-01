#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ISHTTP_OFFSET UNITYSDK_OFFSET(0xF3EBDA0)
#define RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ISSHARECODE_OFFSET UNITYSDK_OFFSET(0xF3EBE40)
#define RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ASHTTP_OFFSET UNITYSDK_OFFSET(0xF3EBEE0)
#define RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ASSHARECODE_OFFSET UNITYSDK_OFFSET(0xF3EBF80)
#define RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ISCONTAINAVATAR_OFFSET UNITYSDK_OFFSET(0xF3EC020)
#define RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ISCONTAINESSENTIALFORMULA_OFFSET UNITYSDK_OFFSET(0xF3ECA90)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefDataItemExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70669u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsHttp = 0xF3EBDA0u;
    static constexpr ::std::uintptr_t kRva_IsShareCode = 0xF3EBE40u;
    static constexpr ::std::uintptr_t kRva_AsHttp = 0xF3EBEE0u;
    static constexpr ::std::uintptr_t kRva_AsShareCode = 0xF3EBF80u;
    static constexpr ::std::uintptr_t kRva_IsContainAvatar = 0xF3EC020u;
    static constexpr ::std::uintptr_t kRva_IsContainEssentialFormula = 0xF3ECA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefDataItemExt_TypeDefinitionIndex = 70669u;
#pragma pack(push, 1)
class RogueTournBuildRefDataItemExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsHttp = ::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_IsHttp { static constexpr ::std::uintptr_t rva = 0xF3EBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHttp"; using Fn = Fn_IsHttp; };
    static ::System::Boolean IsHttp(::RPG::Client::IRogueTournBuildRefDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ISHTTP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ISHTTP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsShareCode = ::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_IsShareCode { static constexpr ::std::uintptr_t rva = 0xF3EBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShareCode"; using Fn = Fn_IsShareCode; };
    static ::System::Boolean IsShareCode(::RPG::Client::IRogueTournBuildRefDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ISSHARECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ISSHARECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsHttp = ::RPG::Client::RogueTournBuildRefHttpDataItem* (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_AsHttp { static constexpr ::std::uintptr_t rva = 0xF3EBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsHttp"; using Fn = Fn_AsHttp; };
    static ::RPG::Client::RogueTournBuildRefHttpDataItem* AsHttp(::RPG::Client::IRogueTournBuildRefDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ASHTTP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefHttpDataItem* (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ASHTTP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsShareCode = ::RPG::Client::RogueTournBuildRefShareCodeDataItem* (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_AsShareCode { static constexpr ::std::uintptr_t rva = 0xF3EBF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsShareCode"; using Fn = Fn_AsShareCode; };
    static ::RPG::Client::RogueTournBuildRefShareCodeDataItem* AsShareCode(::RPG::Client::IRogueTournBuildRefDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ASSHARECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefShareCodeDataItem* (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ASSHARECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsContainAvatar = ::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsContainAvatar { static constexpr ::std::uintptr_t rva = 0xF3EC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainAvatar"; using Fn = Fn_IsContainAvatar; };
    static ::System::Boolean IsContainAvatar(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ISCONTAINAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ISCONTAINAVATAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsContainEssentialFormula = ::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsContainEssentialFormula { static constexpr ::std::uintptr_t rva = 0xF3ECA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainEssentialFormula"; using Fn = Fn_IsContainEssentialFormula; };
    static ::System::Boolean IsContainEssentialFormula(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ISCONTAINESSENTIALFORMULA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFDATAITEMEXT_ISCONTAINESSENTIALFORMULA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefDataItemExt) == 0x10, "RogueTournBuildRefDataItemExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

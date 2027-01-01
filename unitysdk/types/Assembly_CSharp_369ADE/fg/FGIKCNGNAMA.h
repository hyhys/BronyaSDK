#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGIKCNGNAMA_HKPBEPJHNOE_OFFSET UNITYSDK_OFFSET(0x171B21D0)
#define FGIKCNGNAMA_ADOFDLAMLCE_OFFSET UNITYSDK_OFFSET(0x171B2B10)
#define FGIKCNGNAMA_ADOFDLAMLCE_OFFSET_2 UNITYSDK_OFFSET(0x171B2360)
#define FGIKCNGNAMA_ADOFDLAMLCE_OFFSET_3 UNITYSDK_OFFSET(0x171B2F50)
#define FGIKCNGNAMA_KAKCFLLEMBN_OFFSET UNITYSDK_OFFSET(0x171B2FF0)

namespace offsets {
struct FGIKCNGNAMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77972u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HKPBEPJHNOE = 0x171B21D0u;
    static constexpr ::std::uintptr_t kRva_ADOFDLAMLCE = 0x171B2B10u;
    static constexpr ::std::uintptr_t kRva_ADOFDLAMLCE_2 = 0x171B2360u;
    static constexpr ::std::uintptr_t kRva_ADOFDLAMLCE_3 = 0x171B2F50u;
    static constexpr ::std::uintptr_t kRva_KAKCFLLEMBN = 0x171B2FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGIKCNGNAMA_TypeDefinitionIndex = 77972u;
#pragma pack(push, 1)
class FGIKCNGNAMA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HKPBEPJHNOE = ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* (*)(::RPG::Client::NavMap::ICartographer*, const ::MethodInfo*);
    struct Hook_HKPBEPJHNOE { static constexpr ::std::uintptr_t rva = 0x171B21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKPBEPJHNOE"; using Fn = Fn_HKPBEPJHNOE; };
    static ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* HKPBEPJHNOE(::RPG::Client::NavMap::ICartographer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIKCNGNAMA_HKPBEPJHNOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* (*)(::RPG::Client::NavMap::ICartographer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIKCNGNAMA_HKPBEPJHNOE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ADOFDLAMLCE = ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* (*)(::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*);
    struct Hook_ADOFDLAMLCE { static constexpr ::std::uintptr_t rva = 0x171B2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADOFDLAMLCE"; using Fn = Fn_ADOFDLAMLCE; };
    static ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* ADOFDLAMLCE(::RPG::Client::NavMap::ISubNavMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIKCNGNAMA_ADOFDLAMLCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* (*)(::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIKCNGNAMA_ADOFDLAMLCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ADOFDLAMLCE_2 = ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* (*)(::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*);
    struct Hook_ADOFDLAMLCE_2 { static constexpr ::std::uintptr_t rva = 0x171B2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADOFDLAMLCE"; using Fn = Fn_ADOFDLAMLCE_2; };
    static ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* ADOFDLAMLCE_2(::RPG::Client::NavMap::SubTabData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIKCNGNAMA_ADOFDLAMLCE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* (*)(::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIKCNGNAMA_ADOFDLAMLCE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ADOFDLAMLCE_3 = ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* (*)(::RPG::Client::NavMap::ICartography*, const ::MethodInfo*);
    struct Hook_ADOFDLAMLCE_3 { static constexpr ::std::uintptr_t rva = 0x171B2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADOFDLAMLCE"; using Fn = Fn_ADOFDLAMLCE_3; };
    static ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* ADOFDLAMLCE_3(::RPG::Client::NavMap::ICartography* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIKCNGNAMA_ADOFDLAMLCE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* (*)(::RPG::Client::NavMap::ICartography*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIKCNGNAMA_ADOFDLAMLCE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAKCFLLEMBN = ::System::Void (*)(::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::RPG::Client::NavMap::ICartography*, const ::MethodInfo*);
    struct Hook_KAKCFLLEMBN { static constexpr ::std::uintptr_t rva = 0x171B2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAKCFLLEMBN"; using Fn = Fn_KAKCFLLEMBN; };
    static ::System::Void KAKCFLLEMBN(::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* a1, ::RPG::Client::NavMap::ICartography* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGIKCNGNAMA_KAKCFLLEMBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::RPG::Client::NavMap::ICartography*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGIKCNGNAMA_KAKCFLLEMBN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGIKCNGNAMA) == 0x10, "FGIKCNGNAMA size mismatch");
UNITYSDK_DIAG_POP

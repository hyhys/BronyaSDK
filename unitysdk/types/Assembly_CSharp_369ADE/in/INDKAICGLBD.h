#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INDKAICGLBD_LADPPAFHFCP_OFFSET UNITYSDK_OFFSET(0xBEA0520)
#define INDKAICGLBD_ALFBEAMBKNB_OFFSET UNITYSDK_OFFSET(0xBEA05F0)
#define INDKAICGLBD_FFKAIHNLGFA_OFFSET UNITYSDK_OFFSET(0xBEA0640)
#define INDKAICGLBD_JHAEHHIOGFL_OFFSET UNITYSDK_OFFSET(0xBEA08F0)
#define INDKAICGLBD_EMOOIMGMACG_OFFSET UNITYSDK_OFFSET(0xBEA0AF0)
#define INDKAICGLBD_KHAJJDAFMPE_OFFSET UNITYSDK_OFFSET(0xBEA0CA0)
#define INDKAICGLBD_HPKHNDHENAK_OFFSET UNITYSDK_OFFSET(0xBEA0D50)
#define INDKAICGLBD_ALNPBHKAFNJ_OFFSET UNITYSDK_OFFSET(0xBEA0E50)

namespace offsets {
struct INDKAICGLBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76505u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LADPPAFHFCP = 0xBEA0520u;
    static constexpr ::std::uintptr_t kRva_ALFBEAMBKNB = 0xBEA05F0u;
    static constexpr ::std::uintptr_t kRva_FFKAIHNLGFA = 0xBEA0640u;
    static constexpr ::std::uintptr_t kRva_JHAEHHIOGFL = 0xBEA08F0u;
    static constexpr ::std::uintptr_t kRva_EMOOIMGMACG = 0xBEA0AF0u;
    static constexpr ::std::uintptr_t kRva_KHAJJDAFMPE = 0xBEA0CA0u;
    static constexpr ::std::uintptr_t kRva_HPKHNDHENAK = 0xBEA0D50u;
    static constexpr ::std::uintptr_t kRva_ALNPBHKAFNJ = 0xBEA0E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INDKAICGLBD_TypeDefinitionIndex = 76505u;
#pragma pack(push, 1)
class INDKAICGLBD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LADPPAFHFCP = ::RPG::Client::BillboardShowType (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_LADPPAFHFCP { static constexpr ::std::uintptr_t rva = 0xBEA0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADPPAFHFCP"; using Fn = Fn_LADPPAFHFCP; };
    static ::RPG::Client::BillboardShowType LADPPAFHFCP(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INDKAICGLBD_LADPPAFHFCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BillboardShowType (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INDKAICGLBD_LADPPAFHFCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ALFBEAMBKNB = ::System::Boolean (*)(::RPG::Client::BillboardShowType, ::RPG::Client::BillboardShowType, const ::MethodInfo*);
    struct Hook_ALFBEAMBKNB { static constexpr ::std::uintptr_t rva = 0xBEA05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALFBEAMBKNB"; using Fn = Fn_ALFBEAMBKNB; };
    static ::System::Boolean ALFBEAMBKNB(::RPG::Client::BillboardShowType a1, ::RPG::Client::BillboardShowType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INDKAICGLBD_ALFBEAMBKNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BillboardShowType, ::RPG::Client::BillboardShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INDKAICGLBD_ALFBEAMBKNB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FFKAIHNLGFA = ::RPG::GameCore::BillboardComponent* (*)(::RPG::GameCore::EntityType, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity**, const ::MethodInfo*);
    struct Hook_FFKAIHNLGFA { static constexpr ::std::uintptr_t rva = 0xBEA0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKAIHNLGFA"; using Fn = Fn_FFKAIHNLGFA; };
    static ::RPG::GameCore::BillboardComponent* FFKAIHNLGFA(::RPG::GameCore::EntityType a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::GameEntity** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INDKAICGLBD_FFKAIHNLGFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BillboardComponent* (*)(::RPG::GameCore::EntityType, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INDKAICGLBD_FFKAIHNLGFA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JHAEHHIOGFL = ::System::Void (*)(::RPG::Client::UIBillboard*, const ::MethodInfo*);
    struct Hook_JHAEHHIOGFL { static constexpr ::std::uintptr_t rva = 0xBEA08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHAEHHIOGFL"; using Fn = Fn_JHAEHHIOGFL; };
    static ::System::Void JHAEHHIOGFL(::RPG::Client::UIBillboard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INDKAICGLBD_JHAEHHIOGFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIBillboard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INDKAICGLBD_JHAEHHIOGFL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EMOOIMGMACG = ::System::Void (*)(::RPG::Client::UIBillboard*, const ::MethodInfo*);
    struct Hook_EMOOIMGMACG { static constexpr ::std::uintptr_t rva = 0xBEA0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMOOIMGMACG"; using Fn = Fn_EMOOIMGMACG; };
    static ::System::Void EMOOIMGMACG(::RPG::Client::UIBillboard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INDKAICGLBD_EMOOIMGMACG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIBillboard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INDKAICGLBD_EMOOIMGMACG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHAJJDAFMPE = ::System::Single (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_KHAJJDAFMPE { static constexpr ::std::uintptr_t rva = 0xBEA0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHAJJDAFMPE"; using Fn = Fn_KHAJJDAFMPE; };
    static ::System::Single KHAJJDAFMPE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INDKAICGLBD_KHAJJDAFMPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INDKAICGLBD_KHAJJDAFMPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HPKHNDHENAK = ::System::String* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HPKHNDHENAK { static constexpr ::std::uintptr_t rva = 0xBEA0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKHNDHENAK"; using Fn = Fn_HPKHNDHENAK; };
    static ::System::String* HPKHNDHENAK(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INDKAICGLBD_HPKHNDHENAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INDKAICGLBD_HPKHNDHENAK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ALNPBHKAFNJ = ::System::String* (*)(::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ALNPBHKAFNJ { static constexpr ::std::uintptr_t rva = 0xBEA0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALNPBHKAFNJ"; using Fn = Fn_ALNPBHKAFNJ; };
    static ::System::String* ALNPBHKAFNJ(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INDKAICGLBD_ALNPBHKAFNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INDKAICGLBD_ALNPBHKAFNJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INDKAICGLBD) == 0x10, "INDKAICGLBD size mismatch");
UNITYSDK_DIAG_POP

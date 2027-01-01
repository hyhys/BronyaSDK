#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TargetStrategy.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/an/AnchorType.h"

#define BJHCPMJGBJH_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F9B70)
#define BJHCPMJGBJH_TRYSELECT_OFFSET UNITYSDK_OFFSET(0xC7F9B80)
#define BJHCPMJGBJH_LADIDJKNAPA_OFFSET UNITYSDK_OFFSET(0xC7F9DF0)
#define BJHCPMJGBJH_CLPGLOKIECN_OFFSET UNITYSDK_OFFSET(0xC7FA090)

namespace offsets {
struct BJHCPMJGBJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81651u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDLAKDJKIIO = 0x10u;
    static constexpr ::std::size_t kField_IBEJMIDCFAP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F9B70u;
    static constexpr ::std::uintptr_t kRva_TrySelect = 0xC7F9B80u;
    static constexpr int kSlot_TrySelect = 4;
    static constexpr ::std::uintptr_t kRva_LADIDJKNAPA = 0xC7F9DF0u;
    static constexpr ::std::uintptr_t kRva_CLPGLOKIECN = 0xC7FA090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJHCPMJGBJH_TypeDefinitionIndex = 81651u;
#pragma pack(push, 1)
class BJHCPMJGBJH : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::TargetStrategy KDLAKDJKIIO; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::AnchorType IBEJMIDCFAP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::RPG::Client::LittleGame::ComicDessert::TargetStrategy, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ComicDessert::AnchorType a1, ::RPG::Client::LittleGame::ComicDessert::TargetStrategy a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHCPMJGBJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::RPG::Client::LittleGame::ComicDessert::TargetStrategy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHCPMJGBJH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TrySelect = ::System::Boolean (*)(void*, ::JKOOAIOBGHP*, ::EAGPPDDBBIM**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_TrySelect { static constexpr ::std::uintptr_t rva = 0xC7F9B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TrySelect"; using Fn = Fn_TrySelect; };
    ::System::Boolean TrySelect(::JKOOAIOBGHP* a1, ::EAGPPDDBBIM** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHCPMJGBJH_TRYSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JKOOAIOBGHP*, ::EAGPPDDBBIM**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHCPMJGBJH_TRYSELECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySelect(::JKOOAIOBGHP* a1, ::EAGPPDDBBIM** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_LADIDJKNAPA = ::System::Boolean (*)(::LPHINGPIEAJ*, ::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::TargetStrategy, ::System::Int32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppObject**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_LADIDJKNAPA { static constexpr ::std::uintptr_t rva = 0xC7F9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADIDJKNAPA"; using Fn = Fn_LADIDJKNAPA; };
    static ::System::Boolean LADIDJKNAPA(::LPHINGPIEAJ* a1, ::Il2CppObject* a2, ::RPG::Client::LittleGame::ComicDessert::TargetStrategy a3, ::System::Int32 a4, ::RPG::Client::LittleGame::ComicDessert::AnchorType a5, ::Il2CppObject** a6, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHCPMJGBJH_LADIDJKNAPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::TargetStrategy, ::System::Int32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppObject**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHCPMJGBJH_LADIDJKNAPA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CLPGLOKIECN = ::System::Int32 (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_CLPGLOKIECN { static constexpr ::std::uintptr_t rva = 0xC7FA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLPGLOKIECN"; using Fn = Fn_CLPGLOKIECN; };
    static ::System::Int32 CLPGLOKIECN(::Il2CppObject* a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHCPMJGBJH_CLPGLOKIECN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHCPMJGBJH_CLPGLOKIECN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJHCPMJGBJH) == 0x18, "BJHCPMJGBJH size mismatch");
static_assert(offsetof(BJHCPMJGBJH, KDLAKDJKIIO) == 0x10, "BJHCPMJGBJH.KDLAKDJKIIO offset mismatch");
static_assert(offsetof(BJHCPMJGBJH, IBEJMIDCFAP) == 0x14, "BJHCPMJGBJH.IBEJMIDCFAP offset mismatch");
UNITYSDK_DIAG_POP

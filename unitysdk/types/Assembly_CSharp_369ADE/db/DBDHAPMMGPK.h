#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/an/AnchorType.h"

#define DBDHAPMMGPK_CTOR_OFFSET UNITYSDK_OFFSET(0xF5CC7A0)
#define DBDHAPMMGPK_TRYSELECT_OFFSET UNITYSDK_OFFSET(0xF5CC7B0)

namespace offsets {
struct DBDHAPMMGPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81656u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFOAJLAAHLE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5CC7A0u;
    static constexpr ::std::uintptr_t kRva_TrySelect = 0xF5CC7B0u;
    static constexpr int kSlot_TrySelect = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBDHAPMMGPK_TypeDefinitionIndex = 81656u;
#pragma pack(push, 1)
class DBDHAPMMGPK : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ComicDessert::AnchorType JFOAJLAAHLE; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5CC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ComicDessert::AnchorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDHAPMMGPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDHAPMMGPK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySelect = ::System::Boolean (*)(void*, ::JKOOAIOBGHP*, ::EAGPPDDBBIM**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_TrySelect { static constexpr ::std::uintptr_t rva = 0xF5CC7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TrySelect"; using Fn = Fn_TrySelect; };
    ::System::Boolean TrySelect(::JKOOAIOBGHP* a1, ::EAGPPDDBBIM** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDHAPMMGPK_TRYSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JKOOAIOBGHP*, ::EAGPPDDBBIM**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDHAPMMGPK_TRYSELECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySelect(::JKOOAIOBGHP* a1, ::EAGPPDDBBIM** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBDHAPMMGPK) == 0x18, "DBDHAPMMGPK size mismatch");
static_assert(offsetof(DBDHAPMMGPK, JFOAJLAAHLE) == 0x10, "DBDHAPMMGPK.JFOAJLAAHLE offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/co/ComicDessertDropZoneKind.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGDROPSLOTZONE_CTOR_OFFSET UNITYSDK_OFFSET(0xE83DC90)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGDROPSLOTZONE_GET_KIND_OFFSET UNITYSDK_OFFSET(0xE83DC70)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGDROPSLOTZONE_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xE83DC80)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertDragDropSlotZone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81344u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind = 0x18u;
    static constexpr ::std::size_t kField_m_SlotIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE83DC90u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xE83DC70u;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0xE83DC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertDragDropSlotZone_TypeDefinitionIndex = 81344u;
#pragma pack(push, 1)
class ComicDessertDragDropSlotZone : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind m_Kind; // 0x18
    ::System::Int32 m_SlotIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE83DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGDROPSLOTZONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGDROPSLOTZONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xE83DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGDROPSLOTZONE_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGDROPSLOTZONE_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0xE83DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::Int32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGDROPSLOTZONE_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDRAGDROPSLOTZONE_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertDragDropSlotZone) == 0x20, "ComicDessertDragDropSlotZone size mismatch");
static_assert(offsetof(ComicDessertDragDropSlotZone, m_Kind) == 0x18, "ComicDessertDragDropSlotZone.m_Kind offset mismatch");
static_assert(offsetof(ComicDessertDragDropSlotZone, m_SlotIndex) == 0x1C, "ComicDessertDragDropSlotZone.m_SlotIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert

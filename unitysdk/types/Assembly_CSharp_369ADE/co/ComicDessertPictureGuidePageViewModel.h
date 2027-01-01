#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDEPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE451B0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDEPAGEVIEWMODEL_GET_CELLS_OFFSET UNITYSDK_OFFSET(0xDE45290)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDEPAGEVIEWMODEL_SET_CELLS_OFFSET UNITYSDK_OFFSET(0xDE452A0)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertPictureGuidePageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78365u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cells_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE451B0u;
    static constexpr ::std::uintptr_t kRva_get_Cells = 0xDE45290u;
    static constexpr ::std::uintptr_t kRva_set_Cells = 0xDE452A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertPictureGuidePageViewModel_TypeDefinitionIndex = 78365u;
#pragma pack(push, 1)
class ComicDessertPictureGuidePageViewModel : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Cells_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE451B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDEPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDEPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cells = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cells { static constexpr ::std::uintptr_t rva = 0xDE45290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cells"; using Fn = Fn_get_Cells; };
    ::Il2CppObject* get_Cells(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDEPAGEVIEWMODEL_GET_CELLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDEPAGEVIEWMODEL_GET_CELLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cells = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Cells { static constexpr ::std::uintptr_t rva = 0xDE452A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cells"; using Fn = Fn_set_Cells; };
    ::System::Void set_Cells(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDEPAGEVIEWMODEL_SET_CELLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTPICTUREGUIDEPAGEVIEWMODEL_SET_CELLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertPictureGuidePageViewModel) == 0x18, "ComicDessertPictureGuidePageViewModel size mismatch");
static_assert(offsetof(ComicDessertPictureGuidePageViewModel, m_Cells_k_u_BackingField) == 0x10, "ComicDessertPictureGuidePageViewModel.m_Cells_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert

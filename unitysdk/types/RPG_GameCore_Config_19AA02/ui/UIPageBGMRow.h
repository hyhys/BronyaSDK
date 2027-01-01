#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_UIPAGEBGMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD2DAF0)
#define RPG_GAMECORE_UIPAGEBGMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD2D110)

namespace RPG::GameCore {
namespace offsets {
struct UIPageBGMRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15926u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PagePrefab = 0x10u;
    static constexpr ::std::size_t kField_BGMEvent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD2DAF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD2D110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPageBGMRow_TypeDefinitionIndex = 15926u;
#pragma pack(push, 1)
class UIPageBGMRow : public ::Il2CppObject {
public:
    ::System::String* PagePrefab; // 0x10
    ::System::String* BGMEvent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD2DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UIPAGEBGMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UIPAGEBGMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UIPageBGMRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD2D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::UIPageBGMRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UIPAGEBGMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UIPageBGMRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UIPAGEBGMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPageBGMRow) == 0x20, "UIPageBGMRow size mismatch");
static_assert(offsetof(UIPageBGMRow, PagePrefab) == 0x10, "UIPageBGMRow.PagePrefab offset mismatch");
static_assert(offsetof(UIPageBGMRow, BGMEvent) == 0x18, "UIPageBGMRow.BGMEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

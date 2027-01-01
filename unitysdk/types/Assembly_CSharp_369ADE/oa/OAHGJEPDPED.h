#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAHGJEPDPED_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE6CA0)
#define OAHGJEPDPED_TRYSELECT_OFFSET UNITYSDK_OFFSET(0xCDE6640)
#define OAHGJEPDPED_CLPGLOKIECN_OFFSET UNITYSDK_OFFSET(0xCDE69E0)

namespace offsets {
struct OAHGJEPDPED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81655u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDE6CA0u;
    static constexpr ::std::uintptr_t kRva_TrySelect = 0xCDE6640u;
    static constexpr int kSlot_TrySelect = 4;
    static constexpr ::std::uintptr_t kRva_CLPGLOKIECN = 0xCDE69E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAHGJEPDPED_TypeDefinitionIndex = 81655u;
#pragma pack(push, 1)
class OAHGJEPDPED : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDE6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHGJEPDPED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHGJEPDPED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySelect = ::System::Boolean (*)(void*, ::JKOOAIOBGHP*, ::EAGPPDDBBIM**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_TrySelect { static constexpr ::std::uintptr_t rva = 0xCDE6640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TrySelect"; using Fn = Fn_TrySelect; };
    ::System::Boolean TrySelect(::JKOOAIOBGHP* a1, ::EAGPPDDBBIM** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHGJEPDPED_TRYSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JKOOAIOBGHP*, ::EAGPPDDBBIM**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHGJEPDPED_TRYSELECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySelect(::JKOOAIOBGHP* a1, ::EAGPPDDBBIM** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_CLPGLOKIECN = ::System::Int32 (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_CLPGLOKIECN { static constexpr ::std::uintptr_t rva = 0xCDE69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLPGLOKIECN"; using Fn = Fn_CLPGLOKIECN; };
    static ::System::Int32 CLPGLOKIECN(::Il2CppObject* a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHGJEPDPED_CLPGLOKIECN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHGJEPDPED_CLPGLOKIECN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAHGJEPDPED) == 0x10, "OAHGJEPDPED size mismatch");
UNITYSDK_DIAG_POP

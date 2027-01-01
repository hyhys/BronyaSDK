#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKKOEGMCGKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC8350F0)
#define BKKOEGMCGKJ_TRYSELECT_OFFSET UNITYSDK_OFFSET(0xC834420)
#define BKKOEGMCGKJ_LADIDJKNAPA_OFFSET UNITYSDK_OFFSET(0xC8348A0)
#define BKKOEGMCGKJ_MGLPAHOMAPJ_OFFSET UNITYSDK_OFFSET(0xC834B40)
#define BKKOEGMCGKJ_CLPGLOKIECN_OFFSET UNITYSDK_OFFSET(0xC834E30)

namespace offsets {
struct BKKOEGMCGKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81654u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8350F0u;
    static constexpr ::std::uintptr_t kRva_TrySelect = 0xC834420u;
    static constexpr int kSlot_TrySelect = 4;
    static constexpr ::std::uintptr_t kRva_LADIDJKNAPA = 0xC8348A0u;
    static constexpr ::std::uintptr_t kRva_MGLPAHOMAPJ = 0xC834B40u;
    static constexpr ::std::uintptr_t kRva_CLPGLOKIECN = 0xC834E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKKOEGMCGKJ_TypeDefinitionIndex = 81654u;
#pragma pack(push, 1)
class BKKOEGMCGKJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8350F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKOEGMCGKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKOEGMCGKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySelect = ::System::Boolean (*)(void*, ::JKOOAIOBGHP*, ::EAGPPDDBBIM**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_TrySelect { static constexpr ::std::uintptr_t rva = 0xC834420u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TrySelect"; using Fn = Fn_TrySelect; };
    ::System::Boolean TrySelect(::JKOOAIOBGHP* a1, ::EAGPPDDBBIM** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKOEGMCGKJ_TRYSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JKOOAIOBGHP*, ::EAGPPDDBBIM**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKOEGMCGKJ_TRYSELECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySelect(::JKOOAIOBGHP* a1, ::EAGPPDDBBIM** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_LADIDJKNAPA = ::System::Boolean (*)(::LPHINGPIEAJ*, ::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::TargetStrategy, ::System::Int32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppObject**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_LADIDJKNAPA { static constexpr ::std::uintptr_t rva = 0xC8348A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADIDJKNAPA"; using Fn = Fn_LADIDJKNAPA; };
    static ::System::Boolean LADIDJKNAPA(::LPHINGPIEAJ* a1, ::Il2CppObject* a2, ::RPG::Client::LittleGame::ComicDessert::TargetStrategy a3, ::System::Int32 a4, ::RPG::Client::LittleGame::ComicDessert::AnchorType a5, ::Il2CppObject** a6, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKOEGMCGKJ_LADIDJKNAPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::TargetStrategy, ::System::Int32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppObject**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKOEGMCGKJ_LADIDJKNAPA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_MGLPAHOMAPJ = ::System::Int32 (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_MGLPAHOMAPJ { static constexpr ::std::uintptr_t rva = 0xC834B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGLPAHOMAPJ"; using Fn = Fn_MGLPAHOMAPJ; };
    static ::System::Int32 MGLPAHOMAPJ(::Il2CppObject* a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKOEGMCGKJ_MGLPAHOMAPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKOEGMCGKJ_MGLPAHOMAPJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CLPGLOKIECN = ::System::Int32 (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_CLPGLOKIECN { static constexpr ::std::uintptr_t rva = 0xC834E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLPGLOKIECN"; using Fn = Fn_CLPGLOKIECN; };
    static ::System::Int32 CLPGLOKIECN(::Il2CppObject* a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKOEGMCGKJ_CLPGLOKIECN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKOEGMCGKJ_CLPGLOKIECN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKKOEGMCGKJ) == 0x10, "BKKOEGMCGKJ size mismatch");
UNITYSDK_DIAG_POP

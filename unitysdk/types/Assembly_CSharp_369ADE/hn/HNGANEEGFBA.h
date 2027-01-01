#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/so/SourceStrategy.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/an/AnchorType.h"

#define HNGANEEGFBA_CTOR_OFFSET UNITYSDK_OFFSET(0x17872CE0)
#define HNGANEEGFBA_TRYSELECT_OFFSET UNITYSDK_OFFSET(0x17872D00)
#define HNGANEEGFBA_MONHOPCPKCA_OFFSET UNITYSDK_OFFSET(0x17873100)
#define HNGANEEGFBA_ICJNPIILHLD_OFFSET UNITYSDK_OFFSET(0x178733E0)
#define HNGANEEGFBA_MPLICILLKKD_OFFSET UNITYSDK_OFFSET(0x178730A0)

namespace offsets {
struct HNGANEEGFBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81652u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNBLDHMFBEI = 0x10u;
    static constexpr ::std::size_t kField_AEJIDHGCIKN = 0x14u;
    static constexpr ::std::size_t kField_IKPOBGPBLNJ = 0x15u;
    static constexpr ::std::size_t kField_NBHJNGJIIEA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17872CE0u;
    static constexpr ::std::uintptr_t kRva_TrySelect = 0x17872D00u;
    static constexpr int kSlot_TrySelect = 4;
    static constexpr ::std::uintptr_t kRva_MONHOPCPKCA = 0x17873100u;
    static constexpr ::std::uintptr_t kRva_ICJNPIILHLD = 0x178733E0u;
    static constexpr ::std::uintptr_t kRva_MPLICILLKKD = 0x178730A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNGANEEGFBA_TypeDefinitionIndex = 81652u;
#pragma pack(push, 1)
class HNGANEEGFBA : public ::Il2CppObject {
public:
    using u_u_O = ::HNGANEEGFBA__u_u_O;
    ::RPG::Client::LittleGame::ComicDessert::AnchorType DNBLDHMFBEI; // 0x10
    ::System::Boolean AEJIDHGCIKN; // 0x14
    ::System::Boolean IKPOBGPBLNJ; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::RPG::Client::LittleGame::ComicDessert::SourceStrategy NBHJNGJIIEA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::SourceStrategy, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17872CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ComicDessert::SourceStrategy a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGANEEGFBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::SourceStrategy, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGANEEGFBA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TrySelect = ::System::Boolean (*)(void*, ::KBPCJPHHOPC*, ::FEFLMKBBDLO**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_TrySelect { static constexpr ::std::uintptr_t rva = 0x17872D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TrySelect"; using Fn = Fn_TrySelect; };
    ::System::Boolean TrySelect(::KBPCJPHHOPC* a1, ::FEFLMKBBDLO** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGANEEGFBA_TRYSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KBPCJPHHOPC*, ::FEFLMKBBDLO**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGANEEGFBA_TRYSELECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySelect(::KBPCJPHHOPC* a1, ::FEFLMKBBDLO** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_MONHOPCPKCA = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::AJDCLALCDLJ**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_MONHOPCPKCA { static constexpr ::std::uintptr_t rva = 0x17873100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONHOPCPKCA"; using Fn = Fn_MONHOPCPKCA; };
    ::System::Boolean MONHOPCPKCA(::Il2CppObject* a1, ::Il2CppObject* a2, ::AJDCLALCDLJ** a3, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGANEEGFBA_MONHOPCPKCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::AJDCLALCDLJ**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGANEEGFBA_MONHOPCPKCA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ICJNPIILHLD = ::System::Boolean (*)(::AJDCLALCDLJ*, const ::MethodInfo*);
    struct Hook_ICJNPIILHLD { static constexpr ::std::uintptr_t rva = 0x178733E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJNPIILHLD"; using Fn = Fn_ICJNPIILHLD; };
    static ::System::Boolean ICJNPIILHLD(::AJDCLALCDLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGANEEGFBA_ICJNPIILHLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AJDCLALCDLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGANEEGFBA_ICJNPIILHLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MPLICILLKKD = ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason (*)(void*, const ::MethodInfo*);
    struct Hook_MPLICILLKKD { static constexpr ::std::uintptr_t rva = 0x178730A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLICILLKKD"; using Fn = Fn_MPLICILLKKD; };
    ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason MPLICILLKKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGANEEGFBA_MPLICILLKKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGANEEGFBA_MPLICILLKKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNGANEEGFBA) == 0x20, "HNGANEEGFBA size mismatch");
static_assert(offsetof(HNGANEEGFBA, DNBLDHMFBEI) == 0x10, "HNGANEEGFBA.DNBLDHMFBEI offset mismatch");
static_assert(offsetof(HNGANEEGFBA, AEJIDHGCIKN) == 0x14, "HNGANEEGFBA.AEJIDHGCIKN offset mismatch");
static_assert(offsetof(HNGANEEGFBA, IKPOBGPBLNJ) == 0x15, "HNGANEEGFBA.IKPOBGPBLNJ offset mismatch");
static_assert(offsetof(HNGANEEGFBA, NBHJNGJIIEA) == 0x18, "HNGANEEGFBA.NBHJNGJIIEA offset mismatch");
UNITYSDK_DIAG_POP

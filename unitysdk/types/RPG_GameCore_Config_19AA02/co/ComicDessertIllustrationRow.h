#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_COMICDESSERTILLUSTRATIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69C4C0)
#define RPG_GAMECORE_COMICDESSERTILLUSTRATIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69C270)

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertIllustrationRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11575u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ComicPath = 0x10u;
    static constexpr ::std::size_t kField_ComicTitle_Brief = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_ComicTitle_Full = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69C4C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F69C270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertIllustrationRow_TypeDefinitionIndex = 11575u;
#pragma pack(push, 1)
class ComicDessertIllustrationRow : public ::Il2CppObject {
public:
    ::System::String* ComicPath; // 0x10
    ::RPG::Client::TextID ComicTitle_Brief; // 0x18
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID ComicTitle_Full; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTILLUSTRATIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTILLUSTRATIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertIllustrationRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F69C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertIllustrationRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTILLUSTRATIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertIllustrationRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTILLUSTRATIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertIllustrationRow) == 0x40, "ComicDessertIllustrationRow size mismatch");
static_assert(offsetof(ComicDessertIllustrationRow, ComicPath) == 0x10, "ComicDessertIllustrationRow.ComicPath offset mismatch");
static_assert(offsetof(ComicDessertIllustrationRow, ComicTitle_Brief) == 0x18, "ComicDessertIllustrationRow.ComicTitle_Brief offset mismatch");
static_assert(offsetof(ComicDessertIllustrationRow, ID) == 0x28, "ComicDessertIllustrationRow.ID offset mismatch");
static_assert(offsetof(ComicDessertIllustrationRow, ComicTitle_Full) == 0x30, "ComicDessertIllustrationRow.ComicTitle_Full offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

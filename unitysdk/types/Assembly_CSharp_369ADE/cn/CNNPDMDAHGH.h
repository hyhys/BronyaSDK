#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNNPDMDAHGH_CAEEECDFOFG_OFFSET UNITYSDK_OFFSET(0xEFFF930)
#define CNNPDMDAHGH_HMPBHEKPACI_OFFSET UNITYSDK_OFFSET(0xEFFF970)
#define CNNPDMDAHGH_GALPOIMHFHC_OFFSET UNITYSDK_OFFSET(0xEFFF9C0)
#define CNNPDMDAHGH_LGNCMHADIJK_OFFSET UNITYSDK_OFFSET(0xEFFFA20)

namespace offsets {
struct CNNPDMDAHGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81447u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CAEEECDFOFG = 0xEFFF930u;
    static constexpr ::std::uintptr_t kRva_HMPBHEKPACI = 0xEFFF970u;
    static constexpr ::std::uintptr_t kRva_GALPOIMHFHC = 0xEFFF9C0u;
    static constexpr ::std::uintptr_t kRva_LGNCMHADIJK = 0xEFFFA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNNPDMDAHGH_TypeDefinitionIndex = 81447u;
#pragma pack(push, 1)
class CNNPDMDAHGH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CAEEECDFOFG = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::BasketTier, const ::MethodInfo*);
    struct Hook_CAEEECDFOFG { static constexpr ::std::uintptr_t rva = 0xEFFF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEEECDFOFG"; using Fn = Fn_CAEEECDFOFG; };
    static ::System::Boolean CAEEECDFOFG(::RPG::Client::LittleGame::ComicDessert::BasketTier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNPDMDAHGH_CAEEECDFOFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::BasketTier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNPDMDAHGH_CAEEECDFOFG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMPBHEKPACI = ::System::Int32 (*)(::RPG::Client::LittleGame::ComicDessert::BasketTier, const ::MethodInfo*);
    struct Hook_HMPBHEKPACI { static constexpr ::std::uintptr_t rva = 0xEFFF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPBHEKPACI"; using Fn = Fn_HMPBHEKPACI; };
    static ::System::Int32 HMPBHEKPACI(::RPG::Client::LittleGame::ComicDessert::BasketTier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNPDMDAHGH_HMPBHEKPACI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::LittleGame::ComicDessert::BasketTier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNPDMDAHGH_HMPBHEKPACI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GALPOIMHFHC = ::RPG::Client::LittleGame::ComicDessert::BasketTier (*)(::RPG::Client::LittleGame::ComicDessert::BasketTier, ::System::Int32, const ::MethodInfo*);
    struct Hook_GALPOIMHFHC { static constexpr ::std::uintptr_t rva = 0xEFFF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GALPOIMHFHC"; using Fn = Fn_GALPOIMHFHC; };
    static ::RPG::Client::LittleGame::ComicDessert::BasketTier GALPOIMHFHC(::RPG::Client::LittleGame::ComicDessert::BasketTier a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNPDMDAHGH_GALPOIMHFHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::BasketTier (*)(::RPG::Client::LittleGame::ComicDessert::BasketTier, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNPDMDAHGH_GALPOIMHFHC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LGNCMHADIJK = ::System::Int32 (*)(::System::Int32, ::EGCPHKDKNGP*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LGNCMHADIJK { static constexpr ::std::uintptr_t rva = 0xEFFFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGNCMHADIJK"; using Fn = Fn_LGNCMHADIJK; };
    static ::System::Int32 LGNCMHADIJK(::System::Int32 a1, ::EGCPHKDKNGP* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNPDMDAHGH_LGNCMHADIJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::EGCPHKDKNGP*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNPDMDAHGH_LGNCMHADIJK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNNPDMDAHGH) == 0x10, "CNNPDMDAHGH size mismatch");
UNITYSDK_DIAG_POP

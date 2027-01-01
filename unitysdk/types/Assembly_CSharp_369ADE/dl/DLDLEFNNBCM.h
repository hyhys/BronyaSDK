#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLDLEFNNBCM_BHKLCDOALOB_OFFSET UNITYSDK_OFFSET(0x1166F4F0)
#define DLDLEFNNBCM_MMDJFFEGDOG_OFFSET UNITYSDK_OFFSET(0x1166F720)

namespace offsets {
struct DLDLEFNNBCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81332u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BHKLCDOALOB = 0x1166F4F0u;
    static constexpr ::std::uintptr_t kRva_MMDJFFEGDOG = 0x1166F720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLDLEFNNBCM_TypeDefinitionIndex = 81332u;
#pragma pack(push, 1)
class DLDLEFNNBCM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BHKLCDOALOB = ::LPHINGPIEAJ* (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, const ::MethodInfo*);
    struct Hook_BHKLCDOALOB { static constexpr ::std::uintptr_t rva = 0x1166F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHKLCDOALOB"; using Fn = Fn_BHKLCDOALOB; };
    static ::LPHINGPIEAJ* BHKLCDOALOB(::RPG::Client::LittleGame::ComicDessert::ComicDessertView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDLEFNNBCM_BHKLCDOALOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDLEFNNBCM_BHKLCDOALOB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MMDJFFEGDOG = ::System::Void (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MMDJFFEGDOG { static constexpr ::std::uintptr_t rva = 0x1166F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDJFFEGDOG"; using Fn = Fn_MMDJFFEGDOG; };
    static ::System::Void MMDJFFEGDOG(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLDLEFNNBCM_MMDJFFEGDOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLDLEFNNBCM_MMDJFFEGDOG_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLDLEFNNBCM) == 0x10, "DLDLEFNNBCM size mismatch");
UNITYSDK_DIAG_POP

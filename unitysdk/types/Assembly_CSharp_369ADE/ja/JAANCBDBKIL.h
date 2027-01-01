#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAANCBDBKIL_LKCNAHIAMOM_OFFSET UNITYSDK_OFFSET(0xBF43020)
#define JAANCBDBKIL_IFEFFDKMLMH_OFFSET UNITYSDK_OFFSET(0xBF43B20)
#define JAANCBDBKIL_GHCCGDNOGKF_OFFSET UNITYSDK_OFFSET(0xBF44080)
#define JAANCBDBKIL_JKOJDDMPDLK_OFFSET UNITYSDK_OFFSET(0xBF43660)

namespace offsets {
struct JAANCBDBKIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81660u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LKCNAHIAMOM = 0xBF43020u;
    static constexpr ::std::uintptr_t kRva_IFEFFDKMLMH = 0xBF43B20u;
    static constexpr ::std::uintptr_t kRva_GHCCGDNOGKF = 0xBF44080u;
    static constexpr ::std::uintptr_t kRva_JKOJDDMPDLK = 0xBF43660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAANCBDBKIL_TypeDefinitionIndex = 81660u;
#pragma pack(push, 1)
class JAANCBDBKIL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LKCNAHIAMOM = ::System::Boolean (*)(::LPHINGPIEAJ*, ::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppObject*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_LKCNAHIAMOM { static constexpr ::std::uintptr_t rva = 0xBF43020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKCNAHIAMOM"; using Fn = Fn_LKCNAHIAMOM; };
    static ::System::Boolean LKCNAHIAMOM(::LPHINGPIEAJ* a1, ::Il2CppObject* a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, ::Il2CppObject* a4, ::Il2CppObject** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANCBDBKIL_LKCNAHIAMOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::Il2CppObject*, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::Il2CppObject*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANCBDBKIL_LKCNAHIAMOM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IFEFFDKMLMH = ::Il2CppList<::FDHGKBDKNMD>* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IFEFFDKMLMH { static constexpr ::std::uintptr_t rva = 0xBF43B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFEFFDKMLMH"; using Fn = Fn_IFEFFDKMLMH; };
    static ::Il2CppList<::FDHGKBDKNMD>* IFEFFDKMLMH(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANCBDBKIL_IFEFFDKMLMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FDHGKBDKNMD>* (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANCBDBKIL_IFEFFDKMLMH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GHCCGDNOGKF = ::System::Boolean (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_GHCCGDNOGKF { static constexpr ::std::uintptr_t rva = 0xBF44080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCCGDNOGKF"; using Fn = Fn_GHCCGDNOGKF; };
    static ::System::Boolean GHCCGDNOGKF(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANCBDBKIL_GHCCGDNOGKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANCBDBKIL_GHCCGDNOGKF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JKOJDDMPDLK = ::AJDCLALCDLJ* (*)(::Il2CppObject*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_JKOJDDMPDLK { static constexpr ::std::uintptr_t rva = 0xBF43660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOJDDMPDLK"; using Fn = Fn_JKOJDDMPDLK; };
    static ::AJDCLALCDLJ* JKOJDDMPDLK(::Il2CppObject* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAANCBDBKIL_JKOJDDMPDLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJDCLALCDLJ* (*)(::Il2CppObject*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAANCBDBKIL_JKOJDDMPDLK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAANCBDBKIL) == 0x10, "JAANCBDBKIL size mismatch");
UNITYSDK_DIAG_POP

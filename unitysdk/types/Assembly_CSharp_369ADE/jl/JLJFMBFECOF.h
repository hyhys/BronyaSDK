#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLJFMBFECOF_JFNPBEOCKOD_OFFSET UNITYSDK_OFFSET(0xC165CE0)
#define JLJFMBFECOF_KBEJHKAFIIF_OFFSET UNITYSDK_OFFSET(0xC165D80)
#define JLJFMBFECOF_BNOPOKOGMMJ_OFFSET UNITYSDK_OFFSET(0xC165E20)
#define JLJFMBFECOF_LEMOIPLLFMJ_OFFSET UNITYSDK_OFFSET(0xC165EE0)

namespace offsets {
struct JLJFMBFECOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82645u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JFNPBEOCKOD = 0xC165CE0u;
    static constexpr ::std::uintptr_t kRva_KBEJHKAFIIF = 0xC165D80u;
    static constexpr ::std::uintptr_t kRva_BNOPOKOGMMJ = 0xC165E20u;
    static constexpr ::std::uintptr_t kRva_LEMOIPLLFMJ = 0xC165EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLJFMBFECOF_TypeDefinitionIndex = 82645u;
#pragma pack(push, 1)
class JLJFMBFECOF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JFNPBEOCKOD = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState (*)(::BCEJIEJPDFN*, const ::MethodInfo*);
    struct Hook_JFNPBEOCKOD { static constexpr ::std::uintptr_t rva = 0xC165CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNPBEOCKOD"; using Fn = Fn_JFNPBEOCKOD; };
    static ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState JFNPBEOCKOD(::BCEJIEJPDFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJFMBFECOF_JFNPBEOCKOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingGameState (*)(::BCEJIEJPDFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJFMBFECOF_JFNPBEOCKOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KBEJHKAFIIF = ::System::Boolean (*)(::BCEJIEJPDFN*, const ::MethodInfo*);
    struct Hook_KBEJHKAFIIF { static constexpr ::std::uintptr_t rva = 0xC165D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBEJHKAFIIF"; using Fn = Fn_KBEJHKAFIIF; };
    static ::System::Boolean KBEJHKAFIIF(::BCEJIEJPDFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJFMBFECOF_KBEJHKAFIIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BCEJIEJPDFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJFMBFECOF_KBEJHKAFIIF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BNOPOKOGMMJ = ::System::Boolean (*)(::BCEJIEJPDFN*, const ::MethodInfo*);
    struct Hook_BNOPOKOGMMJ { static constexpr ::std::uintptr_t rva = 0xC165E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNOPOKOGMMJ"; using Fn = Fn_BNOPOKOGMMJ; };
    static ::System::Boolean BNOPOKOGMMJ(::BCEJIEJPDFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJFMBFECOF_BNOPOKOGMMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BCEJIEJPDFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJFMBFECOF_BNOPOKOGMMJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LEMOIPLLFMJ = ::System::Boolean (*)(::BCEJIEJPDFN*, const ::MethodInfo*);
    struct Hook_LEMOIPLLFMJ { static constexpr ::std::uintptr_t rva = 0xC165EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEMOIPLLFMJ"; using Fn = Fn_LEMOIPLLFMJ; };
    static ::System::Boolean LEMOIPLLFMJ(::BCEJIEJPDFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJFMBFECOF_LEMOIPLLFMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BCEJIEJPDFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJFMBFECOF_LEMOIPLLFMJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLJFMBFECOF) == 0x10, "JLJFMBFECOF size mismatch");
UNITYSDK_DIAG_POP

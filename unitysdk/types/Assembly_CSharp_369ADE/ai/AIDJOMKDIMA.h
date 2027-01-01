#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIDJOMKDIMA_JMFDMJOIBMG_OFFSET UNITYSDK_OFFSET(0x12A27800)
#define AIDJOMKDIMA_IJIIDFGDCPI_OFFSET UNITYSDK_OFFSET(0x12A27850)

namespace offsets {
struct AIDJOMKDIMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52158u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JMFDMJOIBMG = 0x12A27800u;
    static constexpr ::std::uintptr_t kRva_IJIIDFGDCPI = 0x12A27850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIDJOMKDIMA_TypeDefinitionIndex = 52158u;
#pragma pack(push, 1)
class AIDJOMKDIMA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JMFDMJOIBMG = ::System::Void (*)(::RPG::GameCore::JsonConfig*, ::OGHCJKOKOPF*, const ::MethodInfo*);
    struct Hook_JMFDMJOIBMG { static constexpr ::std::uintptr_t rva = 0x12A27800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMFDMJOIBMG"; using Fn = Fn_JMFDMJOIBMG; };
    static ::System::Void JMFDMJOIBMG(::RPG::GameCore::JsonConfig* a1, ::OGHCJKOKOPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIDJOMKDIMA_JMFDMJOIBMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::JsonConfig*, ::OGHCJKOKOPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIDJOMKDIMA_JMFDMJOIBMG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IJIIDFGDCPI = ::System::Boolean (*)(::Il2CppObject*, ::OGHCJKOKOPF*, const ::MethodInfo*);
    struct Hook_IJIIDFGDCPI { static constexpr ::std::uintptr_t rva = 0x12A27850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJIIDFGDCPI"; using Fn = Fn_IJIIDFGDCPI; };
    static ::System::Boolean IJIIDFGDCPI(::Il2CppObject* a1, ::OGHCJKOKOPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIDJOMKDIMA_IJIIDFGDCPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::OGHCJKOKOPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIDJOMKDIMA_IJIIDFGDCPI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIDJOMKDIMA) == 0x10, "AIDJOMKDIMA size mismatch");
UNITYSDK_DIAG_POP

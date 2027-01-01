#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAMGIGDFIPA_JLGNNDPPHNC_OFFSET UNITYSDK_OFFSET(0xC5B1460)
#define LAMGIGDFIPA_AKCIMDNCGDO_OFFSET UNITYSDK_OFFSET(0xC5B19F0)

namespace offsets {
struct LAMGIGDFIPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85746u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JLGNNDPPHNC = 0xC5B1460u;
    static constexpr ::std::uintptr_t kRva_AKCIMDNCGDO = 0xC5B19F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAMGIGDFIPA_TypeDefinitionIndex = 85746u;
#pragma pack(push, 1)
class LAMGIGDFIPA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JLGNNDPPHNC = ::System::Void (*)(::RPG::Client::LuaUIController*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JLGNNDPPHNC { static constexpr ::std::uintptr_t rva = 0xC5B1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLGNNDPPHNC"; using Fn = Fn_JLGNNDPPHNC; };
    static ::System::Void JLGNNDPPHNC(::RPG::Client::LuaUIController* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMGIGDFIPA_JLGNNDPPHNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LuaUIController*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMGIGDFIPA_JLGNNDPPHNC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AKCIMDNCGDO = ::RPG::Client::LuaSystem* (*)(const ::MethodInfo*);
    struct Hook_AKCIMDNCGDO { static constexpr ::std::uintptr_t rva = 0xC5B19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCIMDNCGDO"; using Fn = Fn_AKCIMDNCGDO; };
    static ::RPG::Client::LuaSystem* AKCIMDNCGDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMGIGDFIPA_AKCIMDNCGDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaSystem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMGIGDFIPA_AKCIMDNCGDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAMGIGDFIPA) == 0x10, "LAMGIGDFIPA size mismatch");
UNITYSDK_DIAG_POP

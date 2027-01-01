#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJKNIIKCNNJ_MMGIJPHEDHG_OFFSET UNITYSDK_OFFSET(0xBE09540)
#define IJKNIIKCNNJ_JNHLNOCBDDK_OFFSET UNITYSDK_OFFSET(0xBE09590)

namespace offsets {
struct IJKNIIKCNNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79303u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MMGIJPHEDHG = 0xBE09540u;
    static constexpr ::std::uintptr_t kRva_JNHLNOCBDDK = 0xBE09590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJKNIIKCNNJ_TypeDefinitionIndex = 79303u;
#pragma pack(push, 1)
class IJKNIIKCNNJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MMGIJPHEDHG = ::RPG::Client::Pet::BlindBox::BlindBoxPetKind (*)(::EOCNNALBNJD, const ::MethodInfo*);
    struct Hook_MMGIJPHEDHG { static constexpr ::std::uintptr_t rva = 0xBE09540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMGIJPHEDHG"; using Fn = Fn_MMGIJPHEDHG; };
    static ::RPG::Client::Pet::BlindBox::BlindBoxPetKind MMGIJPHEDHG(::EOCNNALBNJD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJKNIIKCNNJ_MMGIJPHEDHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::BlindBoxPetKind (*)(::EOCNNALBNJD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJKNIIKCNNJ_MMGIJPHEDHG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JNHLNOCBDDK = ::EOCNNALBNJD (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetKind, const ::MethodInfo*);
    struct Hook_JNHLNOCBDDK { static constexpr ::std::uintptr_t rva = 0xBE09590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHLNOCBDDK"; using Fn = Fn_JNHLNOCBDDK; };
    static ::EOCNNALBNJD JNHLNOCBDDK(::RPG::Client::Pet::BlindBox::BlindBoxPetKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJKNIIKCNNJ_JNHLNOCBDDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EOCNNALBNJD (*)(::RPG::Client::Pet::BlindBox::BlindBoxPetKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJKNIIKCNNJ_JNHLNOCBDDK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJKNIIKCNNJ) == 0x10, "IJKNIIKCNNJ size mismatch");
UNITYSDK_DIAG_POP

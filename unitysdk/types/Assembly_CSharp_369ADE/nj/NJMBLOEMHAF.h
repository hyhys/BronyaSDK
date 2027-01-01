#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJMBLOEMHAF_CCTOR_OFFSET UNITYSDK_OFFSET(0xCCAC9E0)

namespace offsets {
struct NJMBLOEMHAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56356u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IKGLNNHDKDJ = 0xA110u;
    static constexpr ::std::uint32_t kStatic_IAKBLBBJONL = 0xA118u;
    static constexpr ::std::uint32_t kStatic_AHCBMACHCMK = 0xA120u;
    static constexpr ::std::uint32_t kStatic_FKKCHDLIKBE = 0xA128u;
    static constexpr ::std::uint32_t kStatic_HODMGOBMOGC = 0xA130u;
    static constexpr ::std::uint32_t kStatic_GFBFPOOEDIN = 0xA138u;
    static constexpr ::std::uint32_t kStatic_NLPHANKNJHB = 0xA140u;
    static constexpr ::std::uint32_t kStatic_IFBCGDFNAAH = 0xA148u;
    static constexpr ::std::uint32_t kStatic_BILIHHHJCIE = 0xA150u;
    static constexpr ::std::uint32_t kStatic_NMHOJLKEBCG = 0xA158u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCCAC9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJMBLOEMHAF_TypeDefinitionIndex = 56356u;
#pragma pack(push, 1)
class NJMBLOEMHAF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_IKGLNNHDKDJ() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(NJMBLOEMHAF_TypeDefinitionIndex, 0xA110u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_IAKBLBBJONL() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(NJMBLOEMHAF_TypeDefinitionIndex, 0xA118u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_AHCBMACHCMK() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(NJMBLOEMHAF_TypeDefinitionIndex, 0xA120u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_FKKCHDLIKBE() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(NJMBLOEMHAF_TypeDefinitionIndex, 0xA128u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_HODMGOBMOGC() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(NJMBLOEMHAF_TypeDefinitionIndex, 0xA130u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_GFBFPOOEDIN() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(NJMBLOEMHAF_TypeDefinitionIndex, 0xA138u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_NLPHANKNJHB() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(NJMBLOEMHAF_TypeDefinitionIndex, 0xA140u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_IFBCGDFNAAH() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(NJMBLOEMHAF_TypeDefinitionIndex, 0xA148u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_BILIHHHJCIE() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(NJMBLOEMHAF_TypeDefinitionIndex, 0xA150u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_NMHOJLKEBCG() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(NJMBLOEMHAF_TypeDefinitionIndex, 0xA158u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCCAC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMBLOEMHAF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMBLOEMHAF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJMBLOEMHAF) == 0x10, "NJMBLOEMHAF size mismatch");
UNITYSDK_DIAG_POP

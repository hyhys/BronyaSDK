#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGNFNBEGGHA_CTOR_OFFSET UNITYSDK_OFFSET(0xF57ADF0)
#define AGNFNBEGGHA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xF579E40)
#define AGNFNBEGGHA_MOOAHPFMNBH_OFFSET UNITYSDK_OFFSET(0xF579F10)
#define AGNFNBEGGHA_OCMKINOCKNK_OFFSET UNITYSDK_OFFSET(0xF57A0B0)
#define AGNFNBEGGHA_ONKHPOCEODP_OFFSET UNITYSDK_OFFSET(0xF57A1A0)
#define AGNFNBEGGHA_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xF57AD90)

namespace offsets {
struct AGNFNBEGGHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59415u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLPENEGBBNO = 0x10u;
    static constexpr ::std::size_t kField_KJCFIHNNAPJ = 0x18u;
    static constexpr ::std::size_t kField_OLCHJKFECEO = 0x1Cu;
    static constexpr ::std::size_t kField_AFLFJLHPPNA = 0x20u;
    static constexpr ::std::size_t kField_CKOAGFJPGMC = 0x24u;
    static constexpr ::std::size_t kField_OMGBJNBDBFC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF57ADF0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xF579E40u;
    static constexpr ::std::uintptr_t kRva_MOOAHPFMNBH = 0xF579F10u;
    static constexpr ::std::uintptr_t kRva_OCMKINOCKNK = 0xF57A0B0u;
    static constexpr ::std::uintptr_t kRva_ONKHPOCEODP = 0xF57A1A0u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xF57AD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGNFNBEGGHA_TypeDefinitionIndex = 59415u;
#pragma pack(push, 1)
class AGNFNBEGGHA : public ::Il2CppObject {
public:
    ::Il2CppList<::JNNNBNFMIPO*>* LLPENEGBBNO; // 0x10
    ::System::Int32 KJCFIHNNAPJ; // 0x18
    ::System::Int32 OLCHJKFECEO; // 0x1C
    ::System::Int32 AFLFJLHPPNA; // 0x20
    ::System::Boolean CKOAGFJPGMC; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single OMGBJNBDBFC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF57ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNFNBEGGHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNFNBEGGHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xF579E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNFNBEGGHA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNFNBEGGHA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOOAHPFMNBH = ::JNNNBNFMIPO* (*)(void*, const ::MethodInfo*);
    struct Hook_MOOAHPFMNBH { static constexpr ::std::uintptr_t rva = 0xF579F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOAHPFMNBH"; using Fn = Fn_MOOAHPFMNBH; };
    ::JNNNBNFMIPO* MOOAHPFMNBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNFNBEGGHA_MOOAHPFMNBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNNNBNFMIPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNFNBEGGHA_MOOAHPFMNBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCMKINOCKNK = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_OCMKINOCKNK { static constexpr ::std::uintptr_t rva = 0xF57A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCMKINOCKNK"; using Fn = Fn_OCMKINOCKNK; };
    ::System::Boolean OCMKINOCKNK(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNFNBEGGHA_OCMKINOCKNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNFNBEGGHA_OCMKINOCKNK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONKHPOCEODP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ONKHPOCEODP { static constexpr ::std::uintptr_t rva = 0xF57A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONKHPOCEODP"; using Fn = Fn_ONKHPOCEODP; };
    ::System::Boolean ONKHPOCEODP(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Boolean* a5, ::UnityEngine::Vector3* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNFNBEGGHA_ONKHPOCEODP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNFNBEGGHA_ONKHPOCEODP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xF57AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNFNBEGGHA_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNFNBEGGHA_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGNFNBEGGHA) == 0x30, "AGNFNBEGGHA size mismatch");
static_assert(offsetof(AGNFNBEGGHA, LLPENEGBBNO) == 0x10, "AGNFNBEGGHA.LLPENEGBBNO offset mismatch");
static_assert(offsetof(AGNFNBEGGHA, KJCFIHNNAPJ) == 0x18, "AGNFNBEGGHA.KJCFIHNNAPJ offset mismatch");
static_assert(offsetof(AGNFNBEGGHA, OLCHJKFECEO) == 0x1C, "AGNFNBEGGHA.OLCHJKFECEO offset mismatch");
static_assert(offsetof(AGNFNBEGGHA, AFLFJLHPPNA) == 0x20, "AGNFNBEGGHA.AFLFJLHPPNA offset mismatch");
static_assert(offsetof(AGNFNBEGGHA, CKOAGFJPGMC) == 0x24, "AGNFNBEGGHA.CKOAGFJPGMC offset mismatch");
static_assert(offsetof(AGNFNBEGGHA, OMGBJNBDBFC) == 0x28, "AGNFNBEGGHA.OMGBJNBDBFC offset mismatch");
UNITYSDK_DIAG_POP

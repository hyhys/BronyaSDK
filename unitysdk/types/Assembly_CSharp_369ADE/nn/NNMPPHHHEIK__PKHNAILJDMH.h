#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNMPPHHHEIK_PKHNAILJDMH_CTOR_OFFSET UNITYSDK_OFFSET(0xCD7C630)
#define NNMPPHHHEIK_PKHNAILJDMH_MPNEPIGKJOG_OFFSET UNITYSDK_OFFSET(0xCD7C160)

namespace offsets {
struct NNMPPHHHEIK__PKHNAILJDMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61448u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGCJFEAMOCM = 0x10u;
    static constexpr ::std::size_t kField_MJMEEOIEMMM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD7C630u;
    static constexpr ::std::uintptr_t kRva_MPNEPIGKJOG = 0xCD7C160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNMPPHHHEIK__PKHNAILJDMH_TypeDefinitionIndex = 61448u;
#pragma pack(push, 1)
class NNMPPHHHEIK__PKHNAILJDMH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::BuildInAnimParam>* EGCJFEAMOCM; // 0x10
    ::Il2CppArray<::System::Int32>* MJMEEOIEMMM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD7C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMPPHHHEIK_PKHNAILJDMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMPPHHHEIK_PKHNAILJDMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPNEPIGKJOG = ::NNMPPHHHEIK__PKHNAILJDMH* (*)(const ::MethodInfo*);
    struct Hook_MPNEPIGKJOG { static constexpr ::std::uintptr_t rva = 0xCD7C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPNEPIGKJOG"; using Fn = Fn_MPNEPIGKJOG; };
    static ::NNMPPHHHEIK__PKHNAILJDMH* MPNEPIGKJOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMPPHHHEIK_PKHNAILJDMH_MPNEPIGKJOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNMPPHHHEIK__PKHNAILJDMH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMPPHHHEIK_PKHNAILJDMH_MPNEPIGKJOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNMPPHHHEIK__PKHNAILJDMH) == 0x20, "NNMPPHHHEIK__PKHNAILJDMH size mismatch");
static_assert(offsetof(NNMPPHHHEIK__PKHNAILJDMH, EGCJFEAMOCM) == 0x10, "NNMPPHHHEIK__PKHNAILJDMH.EGCJFEAMOCM offset mismatch");
static_assert(offsetof(NNMPPHHHEIK__PKHNAILJDMH, MJMEEOIEMMM) == 0x18, "NNMPPHHHEIK__PKHNAILJDMH.MJMEEOIEMMM offset mismatch");
UNITYSDK_DIAG_POP

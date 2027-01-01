#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJOGOBPGOAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1103E950)
#define DJOGOBPGOAO_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0x1103F4F0)
#define DJOGOBPGOAO_KHOKCFOIOKK_OFFSET UNITYSDK_OFFSET(0x1103F6D0)
#define DJOGOBPGOAO_CHKAEMLFNNP_OFFSET UNITYSDK_OFFSET(0x1103F8F0)

namespace offsets {
struct DJOGOBPGOAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81469u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCNEHLOAIJD = 0x10u;
    static constexpr ::std::size_t kField_ANLPKHOOFKI = 0x18u;
    static constexpr ::std::size_t kField_KEDNAFIPFGD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1103E950u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0x1103F4F0u;
    static constexpr ::std::uintptr_t kRva_KHOKCFOIOKK = 0x1103F6D0u;
    static constexpr ::std::uintptr_t kRva_CHKAEMLFNNP = 0x1103F8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJOGOBPGOAO_TypeDefinitionIndex = 81469u;
#pragma pack(push, 1)
class DJOGOBPGOAO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::LittleGame::ComicDessert::DragBehaviour, ::FBICDIEGANJ*>* DCNEHLOAIJD; // 0x10
    ::Il2CppObject* ANLPKHOOFKI; // 0x18
    ::Il2CppObject* KEDNAFIPFGD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1103E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOGOBPGOAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOGOBPGOAO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::FBICDIEGANJ* (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0x1103F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    ::FBICDIEGANJ* KHJNHDOJDDP(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOGOBPGOAO_KHJNHDOJDDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBICDIEGANJ* (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOGOBPGOAO_KHJNHDOJDDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHOKCFOIOKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHOKCFOIOKK { static constexpr ::std::uintptr_t rva = 0x1103F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHOKCFOIOKK"; using Fn = Fn_KHOKCFOIOKK; };
    ::System::Void KHOKCFOIOKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOGOBPGOAO_KHOKCFOIOKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOGOBPGOAO_KHOKCFOIOKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHKAEMLFNNP = ::System::Void (*)(::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_CHKAEMLFNNP { static constexpr ::std::uintptr_t rva = 0x1103F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKAEMLFNNP"; using Fn = Fn_CHKAEMLFNNP; };
    static ::System::Void CHKAEMLFNNP(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOGOBPGOAO_CHKAEMLFNNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOGOBPGOAO_CHKAEMLFNNP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJOGOBPGOAO) == 0x28, "DJOGOBPGOAO size mismatch");
static_assert(offsetof(DJOGOBPGOAO, DCNEHLOAIJD) == 0x10, "DJOGOBPGOAO.DCNEHLOAIJD offset mismatch");
static_assert(offsetof(DJOGOBPGOAO, ANLPKHOOFKI) == 0x18, "DJOGOBPGOAO.ANLPKHOOFKI offset mismatch");
static_assert(offsetof(DJOGOBPGOAO, KEDNAFIPFGD) == 0x20, "DJOGOBPGOAO.KEDNAFIPFGD offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJMLJBNICND_CTOR_OFFSET UNITYSDK_OFFSET(0xCCB1AA0)
#define NJMLJBNICND_DJCKLFNMLAC_OFFSET UNITYSDK_OFFSET(0xCCB1620)
#define NJMLJBNICND_LDLDGFOANJL_OFFSET UNITYSDK_OFFSET(0xCCB16B0)
#define NJMLJBNICND_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xCCB1740)
#define NJMLJBNICND_JHKKDFJHIKC_OFFSET UNITYSDK_OFFSET(0xCCB1940)
#define NJMLJBNICND_PFKAPCAKMAA_OFFSET UNITYSDK_OFFSET(0xCCB1A10)

namespace offsets {
struct NJMLJBNICND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82869u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNBGJMKPCDM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCB1AA0u;
    static constexpr ::std::uintptr_t kRva_DJCKLFNMLAC = 0xCCB1620u;
    static constexpr ::std::uintptr_t kRva_LDLDGFOANJL = 0xCCB16B0u;
    static constexpr int kSlot_GetProxies = 4;
    static constexpr int kSlot_GetProxy = 5;
    static constexpr int kSlot_RemoveProxy = 6;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xCCB1740u;
    static constexpr ::std::uintptr_t kRva_JHKKDFJHIKC = 0xCCB1940u;
    static constexpr ::std::uintptr_t kRva_PFKAPCAKMAA = 0xCCB1A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJMLJBNICND_TypeDefinitionIndex = 82869u;
#pragma pack(push, 1)
class NJMLJBNICND : public ::Il2CppObject {
public:
    using HJCMAPMHLCJ = ::NJMLJBNICND__HJCMAPMHLCJ;
    using u_u_c_u_DisplayClass9_0 = ::NJMLJBNICND__u_u_c_u_DisplayClass9_0;
    ::Il2CppObject* GNBGJMKPCDM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCB1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMLJBNICND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMLJBNICND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJCKLFNMLAC = ::IDGNPKGEKGA* (*)(void*, const ::MethodInfo*);
    struct Hook_DJCKLFNMLAC { static constexpr ::std::uintptr_t rva = 0xCCB1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJCKLFNMLAC"; using Fn = Fn_DJCKLFNMLAC; };
    ::IDGNPKGEKGA* DJCKLFNMLAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMLJBNICND_DJCKLFNMLAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDGNPKGEKGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMLJBNICND_DJCKLFNMLAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDLDGFOANJL = ::ICCLDNDNHPD* (*)(void*, const ::MethodInfo*);
    struct Hook_LDLDGFOANJL { static constexpr ::std::uintptr_t rva = 0xCCB16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDLDGFOANJL"; using Fn = Fn_LDLDGFOANJL; };
    ::ICCLDNDNHPD* LDLDGFOANJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMLJBNICND_LDLDGFOANJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICCLDNDNHPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMLJBNICND_LDLDGFOANJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetProxies() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    ::RPG::Client::Prop::DuelChimeraProxy* CallVirtual_GetProxy(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::DuelChimeraProxy*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    ::System::Void CallVirtual_RemoveProxy(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::IDGNPKGEKGA*, ::System::Action*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xCCB1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::IDGNPKGEKGA* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMLJBNICND_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDGNPKGEKGA*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMLJBNICND_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JHKKDFJHIKC = ::System::Void (*)(void*, ::IDGNPKGEKGA*, const ::MethodInfo*);
    struct Hook_JHKKDFJHIKC { static constexpr ::std::uintptr_t rva = 0xCCB1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHKKDFJHIKC"; using Fn = Fn_JHKKDFJHIKC; };
    ::System::Void JHKKDFJHIKC(::IDGNPKGEKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMLJBNICND_JHKKDFJHIKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDGNPKGEKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMLJBNICND_JHKKDFJHIKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFKAPCAKMAA = ::System::Void (*)(void*, ::IDGNPKGEKGA*, const ::MethodInfo*);
    struct Hook_PFKAPCAKMAA { static constexpr ::std::uintptr_t rva = 0xCCB1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFKAPCAKMAA"; using Fn = Fn_PFKAPCAKMAA; };
    ::System::Void PFKAPCAKMAA(::IDGNPKGEKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMLJBNICND_PFKAPCAKMAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDGNPKGEKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMLJBNICND_PFKAPCAKMAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJMLJBNICND) == 0x18, "NJMLJBNICND size mismatch");
static_assert(offsetof(NJMLJBNICND, GNBGJMKPCDM) == 0x10, "NJMLJBNICND.GNBGJMKPCDM offset mismatch");
UNITYSDK_DIAG_POP

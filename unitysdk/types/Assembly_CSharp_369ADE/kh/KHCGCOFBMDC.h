#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHCGCOFBMDC_CTOR_OFFSET UNITYSDK_OFFSET(0xC384980)
#define KHCGCOFBMDC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3848A0)
#define KHCGCOFBMDC_DLHGEHNNCDA_OFFSET UNITYSDK_OFFSET(0xC3848E0)
#define KHCGCOFBMDC_EONHLGBKOAC_OFFSET UNITYSDK_OFFSET(0xC384930)
#define KHCGCOFBMDC_EJACOFEBELP_OFFSET UNITYSDK_OFFSET(0xC384970)

namespace offsets {
struct KHCGCOFBMDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88355u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPPPOOGFCBG = 0x10u;
    static constexpr ::std::size_t kField_IDNKIOEBEIH = 0x18u;
    static constexpr ::std::size_t kField_EGGNNPNDIDD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC384980u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3848A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DLHGEHNNCDA = 0xC3848E0u;
    static constexpr ::std::uintptr_t kRva_EONHLGBKOAC = 0xC384930u;
    static constexpr ::std::uintptr_t kRva_EJACOFEBELP = 0xC384970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHCGCOFBMDC_TypeDefinitionIndex = 88355u;
#pragma pack(push, 1)
class KHCGCOFBMDC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Type*, ::LMJAGGOPGDD*>* PPPPOOGFCBG; // 0x10
    ::RPG::Client::Dev::VirtualServerLaunchConfig* IDNKIOEBEIH; // 0x18
    ::System::Boolean EGGNNPNDIDD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC384980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHCGCOFBMDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHCGCOFBMDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3848A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHCGCOFBMDC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHCGCOFBMDC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DLHGEHNNCDA = ::System::Boolean (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*);
    struct Hook_DLHGEHNNCDA { static constexpr ::std::uintptr_t rva = 0xC3848E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLHGEHNNCDA"; using Fn = Fn_DLHGEHNNCDA; };
    ::System::Boolean DLHGEHNNCDA(::RPG::Client::NetPacket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHCGCOFBMDC_DLHGEHNNCDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHCGCOFBMDC_DLHGEHNNCDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EONHLGBKOAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EONHLGBKOAC { static constexpr ::std::uintptr_t rva = 0xC384930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EONHLGBKOAC"; using Fn = Fn_EONHLGBKOAC; };
    ::System::Void EONHLGBKOAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHCGCOFBMDC_EONHLGBKOAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHCGCOFBMDC_EONHLGBKOAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJACOFEBELP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJACOFEBELP { static constexpr ::std::uintptr_t rva = 0xC384970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJACOFEBELP"; using Fn = Fn_EJACOFEBELP; };
    ::System::Boolean EJACOFEBELP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHCGCOFBMDC_EJACOFEBELP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHCGCOFBMDC_EJACOFEBELP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHCGCOFBMDC) == 0x28, "KHCGCOFBMDC size mismatch");
static_assert(offsetof(KHCGCOFBMDC, PPPPOOGFCBG) == 0x10, "KHCGCOFBMDC.PPPPOOGFCBG offset mismatch");
static_assert(offsetof(KHCGCOFBMDC, IDNKIOEBEIH) == 0x18, "KHCGCOFBMDC.IDNKIOEBEIH offset mismatch");
static_assert(offsetof(KHCGCOFBMDC, EGGNNPNDIDD) == 0x20, "KHCGCOFBMDC.EGGNNPNDIDD offset mismatch");
UNITYSDK_DIAG_POP

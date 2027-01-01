#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGPKPJNOPBG_CTOR_OFFSET UNITYSDK_OFFSET(0xE02EF10)
#define CGPKPJNOPBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE02EF70)
#define CGPKPJNOPBG_BEMDNIPJHAG_OFFSET UNITYSDK_OFFSET(0xE02F000)
#define CGPKPJNOPBG_IPAFMOLNMAC_OFFSET UNITYSDK_OFFSET(0xE02F250)
#define CGPKPJNOPBG_OAOJCALOGGK_OFFSET UNITYSDK_OFFSET(0xE02F2D0)
#define CGPKPJNOPBG_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xE02F5D0)

namespace offsets {
struct CGPKPJNOPBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58388u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEICCPBBIHG = 0x10u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE02EF10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE02EF70u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BEMDNIPJHAG = 0xE02F000u;
    static constexpr ::std::uintptr_t kRva_IPAFMOLNMAC = 0xE02F250u;
    static constexpr ::std::uintptr_t kRva_OAOJCALOGGK = 0xE02F2D0u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xE02F5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGPKPJNOPBG_TypeDefinitionIndex = 58388u;
#pragma pack(push, 1)
class CGPKPJNOPBG : public ::Il2CppObject {
public:
    using FKKPPMCBLCD = ::CGPKPJNOPBG__FKKPPMCBLCD;
    ::Il2CppObject* FEICCPBBIHG; // 0x10
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE02EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPKPJNOPBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPKPJNOPBG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE02EF70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPKPJNOPBG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPKPJNOPBG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BEMDNIPJHAG = ::System::Void (*)(void*, ::PGOOHIHKHNJ*, const ::MethodInfo*);
    struct Hook_BEMDNIPJHAG { static constexpr ::std::uintptr_t rva = 0xE02F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMDNIPJHAG"; using Fn = Fn_BEMDNIPJHAG; };
    ::System::Void BEMDNIPJHAG(::PGOOHIHKHNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPKPJNOPBG_BEMDNIPJHAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGOOHIHKHNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPKPJNOPBG_BEMDNIPJHAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPAFMOLNMAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPAFMOLNMAC { static constexpr ::std::uintptr_t rva = 0xE02F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPAFMOLNMAC"; using Fn = Fn_IPAFMOLNMAC; };
    ::System::Void IPAFMOLNMAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPKPJNOPBG_IPAFMOLNMAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPKPJNOPBG_IPAFMOLNMAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAOJCALOGGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OAOJCALOGGK { static constexpr ::std::uintptr_t rva = 0xE02F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAOJCALOGGK"; using Fn = Fn_OAOJCALOGGK; };
    ::System::Void OAOJCALOGGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPKPJNOPBG_OAOJCALOGGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPKPJNOPBG_OAOJCALOGGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xE02F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPKPJNOPBG_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPKPJNOPBG_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGPKPJNOPBG) == 0x20, "CGPKPJNOPBG size mismatch");
static_assert(offsetof(CGPKPJNOPBG, FEICCPBBIHG) == 0x10, "CGPKPJNOPBG.FEICCPBBIHG offset mismatch");
static_assert(offsetof(CGPKPJNOPBG, IMMBMILPPFB) == 0x18, "CGPKPJNOPBG.IMMBMILPPFB offset mismatch");
UNITYSDK_DIAG_POP

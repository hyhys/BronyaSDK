#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ck/CKFCPCNGNEC.h"

#define MCMLGAADPIN_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B65D0)
#define MCMLGAADPIN_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0xC8B5EC0)
#define MCMLGAADPIN_IKAOEJBFJJB_OFFSET UNITYSDK_OFFSET(0xC8B64E0)
#define MCMLGAADPIN_HHNFFFMBIKD_OFFSET UNITYSDK_OFFSET(0xC8B5FD0)
#define MCMLGAADPIN_CMDKBLLNMIB_OFFSET UNITYSDK_OFFSET(0xC8B6530)

namespace offsets {
struct MCMLGAADPIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78402u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::size_t kField_OPLHDINEBEG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B65D0u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0xC8B5EC0u;
    static constexpr int kSlot_FLFLCMEJEPM = 4;
    static constexpr ::std::uintptr_t kRva_IKAOEJBFJJB = 0xC8B64E0u;
    static constexpr int kSlot_IKAOEJBFJJB = 5;
    static constexpr ::std::uintptr_t kRva_HHNFFFMBIKD = 0xC8B5FD0u;
    static constexpr ::std::uintptr_t kRva_CMDKBLLNMIB = 0xC8B6530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCMLGAADPIN_TypeDefinitionIndex = 78402u;
#pragma pack(push, 1)
class MCMLGAADPIN : public ::Il2CppObject {
public:
    using u_u_c = ::MCMLGAADPIN__u_u_c;
    ::Il2CppDictionary<::CKFCPCNGNEC, ::KHKLHFALPEB*>* BDBOGJHLEIG; // 0x10
    ::Il2CppList<::KHKLHFALPEB*>* OPLHDINEBEG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMLGAADPIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMLGAADPIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::KHKLHFALPEB* (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0xC8B5EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    ::KHKLHFALPEB* FLFLCMEJEPM(::CKFCPCNGNEC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMLGAADPIN_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHKLHFALPEB* (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMLGAADPIN_FLFLCMEJEPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KHKLHFALPEB* CallVirtual_FLFLCMEJEPM(::CKFCPCNGNEC a1) {
        return ::unitysdk::invoke_virtual<::KHKLHFALPEB*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IKAOEJBFJJB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IKAOEJBFJJB { static constexpr ::std::uintptr_t rva = 0xC8B64E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IKAOEJBFJJB"; using Fn = Fn_IKAOEJBFJJB; };
    ::Il2CppObject* IKAOEJBFJJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMLGAADPIN_IKAOEJBFJJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMLGAADPIN_IKAOEJBFJJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IKAOEJBFJJB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HHNFFFMBIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHNFFFMBIKD { static constexpr ::std::uintptr_t rva = 0xC8B5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNFFFMBIKD"; using Fn = Fn_HHNFFFMBIKD; };
    ::System::Void HHNFFFMBIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMLGAADPIN_HHNFFFMBIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMLGAADPIN_HHNFFFMBIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMDKBLLNMIB = ::KHKLHFALPEB* (*)(::RPG::GameCore::ComicDessertIllustrationRow*, const ::MethodInfo*);
    struct Hook_CMDKBLLNMIB { static constexpr ::std::uintptr_t rva = 0xC8B6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDKBLLNMIB"; using Fn = Fn_CMDKBLLNMIB; };
    static ::KHKLHFALPEB* CMDKBLLNMIB(::RPG::GameCore::ComicDessertIllustrationRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMLGAADPIN_CMDKBLLNMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHKLHFALPEB* (*)(::RPG::GameCore::ComicDessertIllustrationRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMLGAADPIN_CMDKBLLNMIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCMLGAADPIN) == 0x20, "MCMLGAADPIN size mismatch");
static_assert(offsetof(MCMLGAADPIN, BDBOGJHLEIG) == 0x10, "MCMLGAADPIN.BDBOGJHLEIG offset mismatch");
static_assert(offsetof(MCMLGAADPIN, OPLHDINEBEG) == 0x18, "MCMLGAADPIN.OPLHDINEBEG offset mismatch");
UNITYSDK_DIAG_POP

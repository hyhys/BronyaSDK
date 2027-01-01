#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPGMBIAOFKB_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBD5B0)
#define EPGMBIAOFKB_CJKFAJGBHCB_OFFSET UNITYSDK_OFFSET(0x16FBD660)
#define EPGMBIAOFKB_LJJHIBGGHMG_OFFSET UNITYSDK_OFFSET(0x16FBDCD0)
#define EPGMBIAOFKB_LNEPMEJJKGP_OFFSET UNITYSDK_OFFSET(0x16FBDEE0)
#define EPGMBIAOFKB_CANGCKIDBPB_OFFSET UNITYSDK_OFFSET(0x16FBE060)

namespace offsets {
struct EPGMBIAOFKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87806u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x10u;
    static constexpr ::std::size_t kField_AMKOLNMPJFA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBD5B0u;
    static constexpr ::std::uintptr_t kRva_CJKFAJGBHCB = 0x16FBD660u;
    static constexpr ::std::uintptr_t kRva_LJJHIBGGHMG = 0x16FBDCD0u;
    static constexpr ::std::uintptr_t kRva_LNEPMEJJKGP = 0x16FBDEE0u;
    static constexpr ::std::uintptr_t kRva_CANGCKIDBPB = 0x16FBE060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPGMBIAOFKB_TypeDefinitionIndex = 87806u;
#pragma pack(push, 1)
class EPGMBIAOFKB : public ::Il2CppObject {
public:
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x10
    ::LCGCPCJANGK* AMKOLNMPJFA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LCGCPCJANGK* a1, ::AMKNOKFMPKG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPGMBIAOFKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPGMBIAOFKB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CJKFAJGBHCB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CJKFAJGBHCB { static constexpr ::std::uintptr_t rva = 0x16FBD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJKFAJGBHCB"; using Fn = Fn_CJKFAJGBHCB; };
    ::Il2CppObject* CJKFAJGBHCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPGMBIAOFKB_CJKFAJGBHCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPGMBIAOFKB_CJKFAJGBHCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJJHIBGGHMG = ::System::Void (*)(::Il2CppList<::CNNGOIJMPCP*>*, ::MIAELNEJDNJ*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LJJHIBGGHMG { static constexpr ::std::uintptr_t rva = 0x16FBDCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJJHIBGGHMG"; using Fn = Fn_LJJHIBGGHMG; };
    static ::System::Void LJJHIBGGHMG(::Il2CppList<::CNNGOIJMPCP*>* a1, ::MIAELNEJDNJ* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPGMBIAOFKB_LJJHIBGGHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::CNNGOIJMPCP*>*, ::MIAELNEJDNJ*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPGMBIAOFKB_LJJHIBGGHMG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LNEPMEJJKGP = ::System::Void (*)(::Il2CppList<::CNNGOIJMPCP*>*, ::LACEAOFMMDF*, const ::MethodInfo*);
    struct Hook_LNEPMEJJKGP { static constexpr ::std::uintptr_t rva = 0x16FBDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNEPMEJJKGP"; using Fn = Fn_LNEPMEJJKGP; };
    static ::System::Void LNEPMEJJKGP(::Il2CppList<::CNNGOIJMPCP*>* a1, ::LACEAOFMMDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPGMBIAOFKB_LNEPMEJJKGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::CNNGOIJMPCP*>*, ::LACEAOFMMDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPGMBIAOFKB_LNEPMEJJKGP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CANGCKIDBPB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CANGCKIDBPB { static constexpr ::std::uintptr_t rva = 0x16FBE060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CANGCKIDBPB"; using Fn = Fn_CANGCKIDBPB; };
    ::Il2CppObject* CANGCKIDBPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPGMBIAOFKB_CANGCKIDBPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPGMBIAOFKB_CANGCKIDBPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPGMBIAOFKB) == 0x20, "EPGMBIAOFKB size mismatch");
static_assert(offsetof(EPGMBIAOFKB, NFBAGCBPONC) == 0x10, "EPGMBIAOFKB.NFBAGCBPONC offset mismatch");
static_assert(offsetof(EPGMBIAOFKB, AMKOLNMPJFA) == 0x18, "EPGMBIAOFKB.AMKOLNMPJFA offset mismatch");
UNITYSDK_DIAG_POP

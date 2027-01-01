#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gc/GCIJNNOFDHM.h"

#define IBIFMFJLPHF_CTOR_OFFSET UNITYSDK_OFFSET(0x17926DA0)
#define IBIFMFJLPHF_IMANEDONBCP_OFFSET UNITYSDK_OFFSET(0x17926E50)
#define IBIFMFJLPHF_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x17927160)
#define IBIFMFJLPHF_KALKHNLNNII_OFFSET UNITYSDK_OFFSET(0x17926EC0)
#define IBIFMFJLPHF_KPCOOECCCDG_OFFSET UNITYSDK_OFFSET(0x17927000)
#define IBIFMFJLPHF_NLKBMKLOKBB_OFFSET UNITYSDK_OFFSET(0x17927450)
#define IBIFMFJLPHF_DABEOEDDFFB_OFFSET UNITYSDK_OFFSET(0x179274D0)

namespace offsets {
struct IBIFMFJLPHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65139u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACCBKLPMHDH = 0x10u;
    static constexpr ::std::size_t kField_FAGBIGDLJGA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17926DA0u;
    static constexpr ::std::uintptr_t kRva_IMANEDONBCP = 0x17926E50u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x17927160u;
    static constexpr ::std::uintptr_t kRva_KALKHNLNNII = 0x17926EC0u;
    static constexpr ::std::uintptr_t kRva_KPCOOECCCDG = 0x17927000u;
    static constexpr ::std::uintptr_t kRva_NLKBMKLOKBB = 0x17927450u;
    static constexpr int kSlot_NLKBMKLOKBB = 4;
    static constexpr ::std::uintptr_t kRva_DABEOEDDFFB = 0x179274D0u;
    static constexpr int kSlot_DABEOEDDFFB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBIFMFJLPHF_TypeDefinitionIndex = 65139u;
#pragma pack(push, 1)
class IBIFMFJLPHF : public ::Il2CppObject {
public:
    ::LGCDLLEHBLG* ACCBKLPMHDH; // 0x10
    ::MLAOHDCAGOK* FAGBIGDLJGA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LGCDLLEHBLG*, ::MLAOHDCAGOK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17926DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LGCDLLEHBLG* a1, ::MLAOHDCAGOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIFMFJLPHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGCDLLEHBLG*, ::MLAOHDCAGOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIFMFJLPHF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IMANEDONBCP = ::System::Boolean (*)(void*, ::GCIJNNOFDHM*, const ::MethodInfo*);
    struct Hook_IMANEDONBCP { static constexpr ::std::uintptr_t rva = 0x17926E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMANEDONBCP"; using Fn = Fn_IMANEDONBCP; };
    ::System::Boolean IMANEDONBCP(::GCIJNNOFDHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIFMFJLPHF_IMANEDONBCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GCIJNNOFDHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIFMFJLPHF_IMANEDONBCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::GCIJNNOFDHM (*)(void*, ::GCIJNNOFDHM*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x17927160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::GCIJNNOFDHM LJBCDJNNBJH(::GCIJNNOFDHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIFMFJLPHF_LJBCDJNNBJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GCIJNNOFDHM (*)(void*, ::GCIJNNOFDHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIFMFJLPHF_LJBCDJNNBJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KALKHNLNNII = ::System::Boolean (*)(::GCIJNNOFDHM*, const ::MethodInfo*);
    struct Hook_KALKHNLNNII { static constexpr ::std::uintptr_t rva = 0x17926EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KALKHNLNNII"; using Fn = Fn_KALKHNLNNII; };
    static ::System::Boolean KALKHNLNNII(::GCIJNNOFDHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIFMFJLPHF_KALKHNLNNII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GCIJNNOFDHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIFMFJLPHF_KALKHNLNNII_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPCOOECCCDG = ::System::Boolean (*)(::GCIJNNOFDHM*, const ::MethodInfo*);
    struct Hook_KPCOOECCCDG { static constexpr ::std::uintptr_t rva = 0x17927000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPCOOECCCDG"; using Fn = Fn_KPCOOECCCDG; };
    static ::System::Boolean KPCOOECCCDG(::GCIJNNOFDHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIFMFJLPHF_KPCOOECCCDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GCIJNNOFDHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIFMFJLPHF_KPCOOECCCDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NLKBMKLOKBB = ::System::Boolean (*)(void*, ::GCIJNNOFDHM*, const ::MethodInfo*);
    struct Hook_NLKBMKLOKBB { static constexpr ::std::uintptr_t rva = 0x17927450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NLKBMKLOKBB"; using Fn = Fn_NLKBMKLOKBB; };
    ::System::Boolean NLKBMKLOKBB(::GCIJNNOFDHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIFMFJLPHF_NLKBMKLOKBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GCIJNNOFDHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIFMFJLPHF_NLKBMKLOKBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NLKBMKLOKBB(::GCIJNNOFDHM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DABEOEDDFFB = ::GCIJNNOFDHM (*)(void*, ::GCIJNNOFDHM*, const ::MethodInfo*);
    struct Hook_DABEOEDDFFB { static constexpr ::std::uintptr_t rva = 0x179274D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DABEOEDDFFB"; using Fn = Fn_DABEOEDDFFB; };
    ::GCIJNNOFDHM DABEOEDDFFB(::GCIJNNOFDHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIFMFJLPHF_DABEOEDDFFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GCIJNNOFDHM (*)(void*, ::GCIJNNOFDHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIFMFJLPHF_DABEOEDDFFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GCIJNNOFDHM CallVirtual_DABEOEDDFFB(::GCIJNNOFDHM* a1) {
        return ::unitysdk::invoke_virtual<::GCIJNNOFDHM>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBIFMFJLPHF) == 0x20, "IBIFMFJLPHF size mismatch");
static_assert(offsetof(IBIFMFJLPHF, ACCBKLPMHDH) == 0x10, "IBIFMFJLPHF.ACCBKLPMHDH offset mismatch");
static_assert(offsetof(IBIFMFJLPHF, FAGBIGDLJGA) == 0x18, "IBIFMFJLPHF.FAGBIGDLJGA offset mismatch");
UNITYSDK_DIAG_POP

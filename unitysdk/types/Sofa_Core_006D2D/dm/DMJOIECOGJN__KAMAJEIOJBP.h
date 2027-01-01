#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMJOIECOGJN_KAMAJEIOJBP_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFDA90)
#define DMJOIECOGJN_KAMAJEIOJBP_AKAABHKAPKL_OFFSET UNITYSDK_OFFSET(0x20DFE2E0)
#define DMJOIECOGJN_KAMAJEIOJBP_CIHKELNAJCO_OFFSET UNITYSDK_OFFSET(0x20DFE330)
#define DMJOIECOGJN_KAMAJEIOJBP_LKKPFILCEAO_OFFSET UNITYSDK_OFFSET(0x20DF5E30)

namespace offsets {
struct DMJOIECOGJN__KAMAJEIOJBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46046u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDAKHNOIENL = 0x10u;
    static constexpr ::std::size_t kField_DNPOJOFIAHM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DFDA90u;
    static constexpr ::std::uintptr_t kRva_AKAABHKAPKL = 0x20DFE2E0u;
    static constexpr int kSlot_AKAABHKAPKL = 4;
    static constexpr ::std::uintptr_t kRva_CIHKELNAJCO = 0x20DFE330u;
    static constexpr int kSlot_CIHKELNAJCO = 5;
    static constexpr ::std::uintptr_t kRva_LKKPFILCEAO = 0x20DF5E30u;
    static constexpr int kSlot_LKKPFILCEAO = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMJOIECOGJN__KAMAJEIOJBP_TypeDefinitionIndex = 46046u;
#pragma pack(push, 1)
class DMJOIECOGJN__KAMAJEIOJBP : public ::Il2CppObject {
public:
    ::DMJINEGKNKN* HDAKHNOIENL; // 0x10
    ::Il2CppObject* DNPOJOFIAHM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::DMJINEGKNKN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DFDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::DMJINEGKNKN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_KAMAJEIOJBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::DMJINEGKNKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_KAMAJEIOJBP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKAABHKAPKL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AKAABHKAPKL { static constexpr ::std::uintptr_t rva = 0x20DFE2E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKAABHKAPKL"; using Fn = Fn_AKAABHKAPKL; };
    ::System::String* AKAABHKAPKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_KAMAJEIOJBP_AKAABHKAPKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_KAMAJEIOJBP_AKAABHKAPKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_AKAABHKAPKL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CIHKELNAJCO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CIHKELNAJCO { static constexpr ::std::uintptr_t rva = 0x20DFE330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CIHKELNAJCO"; using Fn = Fn_CIHKELNAJCO; };
    ::Il2CppObject* CIHKELNAJCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_KAMAJEIOJBP_CIHKELNAJCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_KAMAJEIOJBP_CIHKELNAJCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CIHKELNAJCO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LKKPFILCEAO = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_LKKPFILCEAO { static constexpr ::std::uintptr_t rva = 0x20DF5E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKKPFILCEAO"; using Fn = Fn_LKKPFILCEAO; };
    ::DEIPGFGBEMG* LKKPFILCEAO(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_KAMAJEIOJBP_LKKPFILCEAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_KAMAJEIOJBP_LKKPFILCEAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_LKKPFILCEAO(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMJOIECOGJN__KAMAJEIOJBP) == 0x20, "DMJOIECOGJN__KAMAJEIOJBP size mismatch");
static_assert(offsetof(DMJOIECOGJN__KAMAJEIOJBP, HDAKHNOIENL) == 0x10, "DMJOIECOGJN__KAMAJEIOJBP.HDAKHNOIENL offset mismatch");
static_assert(offsetof(DMJOIECOGJN__KAMAJEIOJBP, DNPOJOFIAHM) == 0x18, "DMJOIECOGJN__KAMAJEIOJBP.DNPOJOFIAHM offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOJHKJMGPAN_CTOR_OFFSET UNITYSDK_OFFSET(0xD090940)
#define OOJHKJMGPAN_BHHABIPDODD_OFFSET UNITYSDK_OFFSET(0xD0909E0)
#define OOJHKJMGPAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0917A0)
#define OOJHKJMGPAN_HJJFOBGFBIO_OFFSET UNITYSDK_OFFSET(0xD091840)

namespace offsets {
struct OOJHKJMGPAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81281u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBCBMBIGEPH = 0x10u;
    static constexpr ::std::size_t kField_LINNHMPNCJG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD090940u;
    static constexpr ::std::uintptr_t kRva_BHHABIPDODD = 0xD0909E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0917A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HJJFOBGFBIO = 0xD091840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOJHKJMGPAN_TypeDefinitionIndex = 81281u;
#pragma pack(push, 1)
class OOJHKJMGPAN : public ::Il2CppObject {
public:
    using GIMFMBAKNGM = ::OOJHKJMGPAN__GIMFMBAKNGM;
    using u_u_c = ::OOJHKJMGPAN__u_u_c;
    ::Il2CppDictionary<::System::Type*, ::OOJHKJMGPAN__GIMFMBAKNGM*>* BBCBMBIGEPH; // 0x10
    ::System::Boolean LINNHMPNCJG; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD090940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJHKJMGPAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJHKJMGPAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHHABIPDODD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHHABIPDODD { static constexpr ::std::uintptr_t rva = 0xD0909E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHHABIPDODD"; using Fn = Fn_BHHABIPDODD; };
    ::System::Void BHHABIPDODD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJHKJMGPAN_BHHABIPDODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJHKJMGPAN_BHHABIPDODD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0917A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJHKJMGPAN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJHKJMGPAN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HJJFOBGFBIO = ::OIMEGOHPNFI* (*)(void*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_HJJFOBGFBIO { static constexpr ::std::uintptr_t rva = 0xD091840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJFOBGFBIO"; using Fn = Fn_HJJFOBGFBIO; };
    ::OIMEGOHPNFI* HJJFOBGFBIO(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJHKJMGPAN_HJJFOBGFBIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIMEGOHPNFI* (*)(void*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJHKJMGPAN_HJJFOBGFBIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOJHKJMGPAN) == 0x20, "OOJHKJMGPAN size mismatch");
static_assert(offsetof(OOJHKJMGPAN, BBCBMBIGEPH) == 0x10, "OOJHKJMGPAN.BBCBMBIGEPH offset mismatch");
static_assert(offsetof(OOJHKJMGPAN, LINNHMPNCJG) == 0x18, "OOJHKJMGPAN.LINNHMPNCJG offset mismatch");
UNITYSDK_DIAG_POP

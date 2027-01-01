#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFAHLLPMOBO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF14660)
#define OFAHLLPMOBO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF146E0)
#define OFAHLLPMOBO_AAFGKEMLFBM_OFFSET UNITYSDK_OFFSET(0xCF148E0)
#define OFAHLLPMOBO_BOGEMFPOPPL_OFFSET UNITYSDK_OFFSET(0xCF14BC0)
#define OFAHLLPMOBO_PALNHOCIHDK_OFFSET UNITYSDK_OFFSET(0xCF14D80)
#define OFAHLLPMOBO_BOEFIBKPEDC_OFFSET UNITYSDK_OFFSET(0xCF14E80)
#define OFAHLLPMOBO_NIBJNBCAAIA_OFFSET UNITYSDK_OFFSET(0xCF14EC0)

namespace offsets {
struct OFAHLLPMOBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62662u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMFEMCEAFBP = 0x10u;
    static constexpr ::std::size_t kField_CNNEAPBBDIP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF14660u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF146E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AAFGKEMLFBM = 0xCF148E0u;
    static constexpr ::std::uintptr_t kRva_BOGEMFPOPPL = 0xCF14BC0u;
    static constexpr ::std::uintptr_t kRva_PALNHOCIHDK = 0xCF14D80u;
    static constexpr ::std::uintptr_t kRva_BOEFIBKPEDC = 0xCF14E80u;
    static constexpr ::std::uintptr_t kRva_NIBJNBCAAIA = 0xCF14EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFAHLLPMOBO_TypeDefinitionIndex = 62662u;
#pragma pack(push, 1)
class OFAHLLPMOBO : public ::Il2CppObject {
public:
    using DEFJBGLJIEF = ::OFAHLLPMOBO__DEFJBGLJIEF;
    ::Il2CppDictionary<::System::UInt32, ::OFAHLLPMOBO__DEFJBGLJIEF*>* BMFEMCEAFBP; // 0x10
    ::System::Boolean CNNEAPBBDIP; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF14660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF146E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AAFGKEMLFBM = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::APOGNPMEHDK*, const ::MethodInfo*);
    struct Hook_AAFGKEMLFBM { static constexpr ::std::uintptr_t rva = 0xCF148E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAFGKEMLFBM"; using Fn = Fn_AAFGKEMLFBM; };
    ::System::Void AAFGKEMLFBM(::System::UInt32 a1, ::RPG::GameCore::GameEntity* a2, ::APOGNPMEHDK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_AAFGKEMLFBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::APOGNPMEHDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_AAFGKEMLFBM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BOGEMFPOPPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOGEMFPOPPL { static constexpr ::std::uintptr_t rva = 0xCF14BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOGEMFPOPPL"; using Fn = Fn_BOGEMFPOPPL; };
    ::System::Void BOGEMFPOPPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_BOGEMFPOPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_BOGEMFPOPPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PALNHOCIHDK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PALNHOCIHDK { static constexpr ::std::uintptr_t rva = 0xCF14D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PALNHOCIHDK"; using Fn = Fn_PALNHOCIHDK; };
    ::System::Void PALNHOCIHDK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_PALNHOCIHDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_PALNHOCIHDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOEFIBKPEDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEFIBKPEDC { static constexpr ::std::uintptr_t rva = 0xCF14E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOEFIBKPEDC"; using Fn = Fn_BOEFIBKPEDC; };
    ::System::Void BOEFIBKPEDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_BOEFIBKPEDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_BOEFIBKPEDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIBJNBCAAIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIBJNBCAAIA { static constexpr ::std::uintptr_t rva = 0xCF14EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBJNBCAAIA"; using Fn = Fn_NIBJNBCAAIA; };
    ::System::Void NIBJNBCAAIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_NIBJNBCAAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_NIBJNBCAAIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFAHLLPMOBO) == 0x20, "OFAHLLPMOBO size mismatch");
static_assert(offsetof(OFAHLLPMOBO, BMFEMCEAFBP) == 0x10, "OFAHLLPMOBO.BMFEMCEAFBP offset mismatch");
static_assert(offsetof(OFAHLLPMOBO, CNNEAPBBDIP) == 0x18, "OFAHLLPMOBO.CNNEAPBBDIP offset mismatch");
UNITYSDK_DIAG_POP

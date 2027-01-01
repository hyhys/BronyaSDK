#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOFOGINDKEF_CTOR_OFFSET UNITYSDK_OFFSET(0x175D65A0)
#define GOFOGINDKEF_LKLNHGLLCNI_OFFSET UNITYSDK_OFFSET(0x175D5DB0)
#define GOFOGINDKEF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x175D62E0)
#define GOFOGINDKEF_JBJPNCIBBKP_OFFSET UNITYSDK_OFFSET(0x175D5E10)

namespace offsets {
struct GOFOGINDKEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84823u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAKDIPDDBEH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D65A0u;
    static constexpr ::std::uintptr_t kRva_LKLNHGLLCNI = 0x175D5DB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x175D62E0u;
    static constexpr ::std::uintptr_t kRva_JBJPNCIBBKP = 0x175D5E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOFOGINDKEF_TypeDefinitionIndex = 84823u;
#pragma pack(push, 1)
class GOFOGINDKEF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* PAKDIPDDBEH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFOGINDKEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFOGINDKEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKLNHGLLCNI = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LKLNHGLLCNI { static constexpr ::std::uintptr_t rva = 0x175D5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKLNHGLLCNI"; using Fn = Fn_LKLNHGLLCNI; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* LKLNHGLLCNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFOGINDKEF_LKLNHGLLCNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFOGINDKEF_LKLNHGLLCNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BKEGIIJENMI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x175D62E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::BKEGIIJENMI* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFOGINDKEF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKEGIIJENMI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFOGINDKEF_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBJPNCIBBKP = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_JBJPNCIBBKP { static constexpr ::std::uintptr_t rva = 0x175D5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBJPNCIBBKP"; using Fn = Fn_JBJPNCIBBKP; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* JBJPNCIBBKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFOGINDKEF_JBJPNCIBBKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFOGINDKEF_JBJPNCIBBKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOFOGINDKEF) == 0x18, "GOFOGINDKEF size mismatch");
static_assert(offsetof(GOFOGINDKEF, PAKDIPDDBEH) == 0x10, "GOFOGINDKEF.PAKDIPDDBEH offset mismatch");
UNITYSDK_DIAG_POP

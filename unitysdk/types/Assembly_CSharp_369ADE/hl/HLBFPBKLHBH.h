#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLBFPBKLHBH_CTOR_OFFSET UNITYSDK_OFFSET(0x178309B0)
#define HLBFPBKLHBH_EVALUATE_OFFSET UNITYSDK_OFFSET(0x178309E0)
#define HLBFPBKLHBH_MMEBGCLICID_OFFSET UNITYSDK_OFFSET(0x17830C30)
#define HLBFPBKLHBH_MKIMCLHCNCF_OFFSET UNITYSDK_OFFSET(0x17830DD0)

namespace offsets {
struct HLBFPBKLHBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54786u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178309B0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x178309E0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_MMEBGCLICID = 0x17830C30u;
    static constexpr ::std::uintptr_t kRva_MKIMCLHCNCF = 0x17830DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLBFPBKLHBH_TypeDefinitionIndex = 54786u;
#pragma pack(push, 1)
class HLBFPBKLHBH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::GAKCNIMEPPO* IGHAHBNLIJA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GAKCNIMEPPO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178309B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GAKCNIMEPPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBFPBKLHBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GAKCNIMEPPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBFPBKLHBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x178309E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBFPBKLHBH_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBFPBKLHBH_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MMEBGCLICID = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::Grid*, const ::MethodInfo*);
    struct Hook_MMEBGCLICID { static constexpr ::std::uintptr_t rva = 0x17830C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMEBGCLICID"; using Fn = Fn_MMEBGCLICID; };
    ::System::Boolean MMEBGCLICID(::RPG::Client::ChenLingBattle::Grid* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBFPBKLHBH_MMEBGCLICID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::Grid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBFPBKLHBH_MMEBGCLICID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKIMCLHCNCF = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*);
    struct Hook_MKIMCLHCNCF { static constexpr ::std::uintptr_t rva = 0x17830DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKIMCLHCNCF"; using Fn = Fn_MKIMCLHCNCF; };
    ::System::Boolean MKIMCLHCNCF(::RPG::Client::ChenLingBattle::HandCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBFPBKLHBH_MKIMCLHCNCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBFPBKLHBH_MKIMCLHCNCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLBFPBKLHBH) == 0x30, "HLBFPBKLHBH size mismatch");
static_assert(offsetof(HLBFPBKLHBH, IGHAHBNLIJA) == 0x28, "HLBFPBKLHBH.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP

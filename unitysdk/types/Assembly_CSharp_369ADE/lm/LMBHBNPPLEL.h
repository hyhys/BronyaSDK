#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMBHBNPPLEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC784040)
#define LMBHBNPPLEL_BHHABIPDODD_OFFSET UNITYSDK_OFFSET(0xC7840E0)
#define LMBHBNPPLEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC784810)
#define LMBHBNPPLEL_IILMFPPOAKP_OFFSET UNITYSDK_OFFSET(0xC7848B0)

namespace offsets {
struct LMBHBNPPLEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81305u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBCBMBIGEPH = 0x10u;
    static constexpr ::std::size_t kField_LINNHMPNCJG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC784040u;
    static constexpr ::std::uintptr_t kRva_BHHABIPDODD = 0xC7840E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC784810u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IILMFPPOAKP = 0xC7848B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMBHBNPPLEL_TypeDefinitionIndex = 81305u;
#pragma pack(push, 1)
class LMBHBNPPLEL : public ::Il2CppObject {
public:
    using IONEHDAACLM = ::LMBHBNPPLEL__IONEHDAACLM;
    using u_u_c = ::LMBHBNPPLEL__u_u_c;
    ::Il2CppDictionary<::System::Type*, ::LMBHBNPPLEL__IONEHDAACLM*>* BBCBMBIGEPH; // 0x10
    ::System::Boolean LINNHMPNCJG; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC784040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMBHBNPPLEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMBHBNPPLEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHHABIPDODD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHHABIPDODD { static constexpr ::std::uintptr_t rva = 0xC7840E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHHABIPDODD"; using Fn = Fn_BHHABIPDODD; };
    ::System::Void BHHABIPDODD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMBHBNPPLEL_BHHABIPDODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMBHBNPPLEL_BHHABIPDODD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC784810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMBHBNPPLEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMBHBNPPLEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IILMFPPOAKP = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*);
    struct Hook_IILMFPPOAKP { static constexpr ::std::uintptr_t rva = 0xC7848B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILMFPPOAKP"; using Fn = Fn_IILMFPPOAKP; };
    ::Il2CppObject* IILMFPPOAKP(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMBHBNPPLEL_IILMFPPOAKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMBHBNPPLEL_IILMFPPOAKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMBHBNPPLEL) == 0x20, "LMBHBNPPLEL size mismatch");
static_assert(offsetof(LMBHBNPPLEL, BBCBMBIGEPH) == 0x10, "LMBHBNPPLEL.BBCBMBIGEPH offset mismatch");
static_assert(offsetof(LMBHBNPPLEL, LINNHMPNCJG) == 0x18, "LMBHBNPPLEL.LINNHMPNCJG offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define MEEIDIMJNHM_CTOR_OFFSET UNITYSDK_OFFSET(0xC8F1990)
#define MEEIDIMJNHM_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC8F16A0)
#define MEEIDIMJNHM_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC8F1740)
#define MEEIDIMJNHM_BEHEPIJNLIC_OFFSET UNITYSDK_OFFSET(0xC8F1860)

namespace offsets {
struct MEEIDIMJNHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56043u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEGBIPMGBPA = 0x18u;
    static constexpr ::std::size_t kField_LOOCAOKEODD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8F1990u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC8F16A0u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xC8F1740u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_BEHEPIJNLIC = 0xC8F1860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEEIDIMJNHM_TypeDefinitionIndex = 56043u;
#pragma pack(push, 1)
class MEEIDIMJNHM : public ::GJPFGOGOLBI {
public:
    ::OLIEFEDKFJG* IEGBIPMGBPA; // 0x18
    ::Il2CppList<::LFKFJKMGOGH*>* LOOCAOKEODD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8F1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEIDIMJNHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEIDIMJNHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC8F16A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEIDIMJNHM_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEIDIMJNHM_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xC8F1740u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEIDIMJNHM_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEIDIMJNHM_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BEHEPIJNLIC = ::System::Void (*)(void*, ::LFKFJKMGOGH*, const ::MethodInfo*);
    struct Hook_BEHEPIJNLIC { static constexpr ::std::uintptr_t rva = 0xC8F1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEHEPIJNLIC"; using Fn = Fn_BEHEPIJNLIC; };
    ::System::Void BEHEPIJNLIC(::LFKFJKMGOGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEEIDIMJNHM_BEHEPIJNLIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFKFJKMGOGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEEIDIMJNHM_BEHEPIJNLIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEEIDIMJNHM) == 0x28, "MEEIDIMJNHM size mismatch");
static_assert(offsetof(MEEIDIMJNHM, IEGBIPMGBPA) == 0x18, "MEEIDIMJNHM.IEGBIPMGBPA offset mismatch");
static_assert(offsetof(MEEIDIMJNHM, LOOCAOKEODD) == 0x20, "MEEIDIMJNHM.LOOCAOKEODD offset mismatch");
UNITYSDK_DIAG_POP

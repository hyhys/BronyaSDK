#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEHLEMGAFBL_CTOR_OFFSET UNITYSDK_OFFSET(0x1745EE10)
#define GEHLEMGAFBL_POANJGPHBGM_OFFSET UNITYSDK_OFFSET(0x1745EE20)
#define GEHLEMGAFBL_AGIBOFIBMNA_OFFSET UNITYSDK_OFFSET(0x1745F0B0)

namespace offsets {
struct GEHLEMGAFBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77775u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1745EE10u;
    static constexpr ::std::uintptr_t kRva_POANJGPHBGM = 0x1745EE20u;
    static constexpr ::std::uintptr_t kRva_AGIBOFIBMNA = 0x1745F0B0u;
    static constexpr int kSlot_AGIBOFIBMNA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEHLEMGAFBL_TypeDefinitionIndex = 77775u;
#pragma pack(push, 1)
class GEHLEMGAFBL : public ::Il2CppObject {
public:
    using KMHBILLNPHF = ::GEHLEMGAFBL__KMHBILLNPHF;
    ::Il2CppList<::GEHLEMGAFBL__KMHBILLNPHF*>* GCIKKMGIPIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1745EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TextJoinConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHLEMGAFBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHLEMGAFBL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POANJGPHBGM = ::System::Void (*)(void*, ::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*);
    struct Hook_POANJGPHBGM { static constexpr ::std::uintptr_t rva = 0x1745EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POANJGPHBGM"; using Fn = Fn_POANJGPHBGM; };
    ::System::Void POANJGPHBGM(::RPG::GameCore::TextJoinConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHLEMGAFBL_POANJGPHBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHLEMGAFBL_POANJGPHBGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGIBOFIBMNA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AGIBOFIBMNA { static constexpr ::std::uintptr_t rva = 0x1745F0B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AGIBOFIBMNA"; using Fn = Fn_AGIBOFIBMNA; };
    ::System::String* AGIBOFIBMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEHLEMGAFBL_AGIBOFIBMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEHLEMGAFBL_AGIBOFIBMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_AGIBOFIBMNA() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEHLEMGAFBL) == 0x18, "GEHLEMGAFBL size mismatch");
static_assert(offsetof(GEHLEMGAFBL, GCIKKMGIPIO) == 0x10, "GEHLEMGAFBL.GCIKKMGIPIO offset mismatch");
UNITYSDK_DIAG_POP

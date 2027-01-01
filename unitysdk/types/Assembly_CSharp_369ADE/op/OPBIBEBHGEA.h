#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPBIBEBHGEA_CTOR_OFFSET UNITYSDK_OFFSET(0xD0A9740)
#define OPBIBEBHGEA_MIFJNPKACOB_OFFSET UNITYSDK_OFFSET(0xD0A9640)
#define OPBIBEBHGEA_FDEELCKPEKM_OFFSET UNITYSDK_OFFSET(0xD0A96E0)

namespace offsets {
struct OPBIBEBHGEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0A9740u;
    static constexpr ::std::uintptr_t kRva_MIFJNPKACOB = 0xD0A9640u;
    static constexpr int kSlot_MIFJNPKACOB = 4;
    static constexpr ::std::uintptr_t kRva_FDEELCKPEKM = 0xD0A96E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPBIBEBHGEA_TypeDefinitionIndex = 76273u;
#pragma pack(push, 1)
class OPBIBEBHGEA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0A9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBIBEBHGEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBIBEBHGEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIFJNPKACOB = ::System::Boolean (*)(void*, ::System::Char, ::System::Char*, const ::MethodInfo*);
    struct Hook_MIFJNPKACOB { static constexpr ::std::uintptr_t rva = 0xD0A9640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MIFJNPKACOB"; using Fn = Fn_MIFJNPKACOB; };
    ::System::Boolean MIFJNPKACOB(::System::Char a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBIBEBHGEA_MIFJNPKACOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBIBEBHGEA_MIFJNPKACOB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MIFJNPKACOB(::System::Char a1, ::System::Char* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_FDEELCKPEKM = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_FDEELCKPEKM { static constexpr ::std::uintptr_t rva = 0xD0A96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDEELCKPEKM"; using Fn = Fn_FDEELCKPEKM; };
    ::System::Boolean FDEELCKPEKM(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBIBEBHGEA_FDEELCKPEKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBIBEBHGEA_FDEELCKPEKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPBIBEBHGEA) == 0x10, "OPBIBEBHGEA size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define IIDDHOJEPAH_CTOR_OFFSET UNITYSDK_OFFSET(0xBDADA80)
#define IIDDHOJEPAH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBDAD720)
#define IIDDHOJEPAH_CLEAR_OFFSET UNITYSDK_OFFSET(0xBDAD790)
#define IIDDHOJEPAH_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xBDAD880)
#define IIDDHOJEPAH_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xBDAD990)

namespace offsets {
struct IIDDHOJEPAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69023u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJKBBDNJFDN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDADA80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBDAD720u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBDAD790u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xBDAD880u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xBDAD990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIDDHOJEPAH_TypeDefinitionIndex = 69023u;
#pragma pack(push, 1)
class IIDDHOJEPAH : public ::MLKDDLHNNHH {
public:
    ::DHOKPKHPKCH* MJKBBDNJFDN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDADA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDDHOJEPAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDDHOJEPAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IIDDHOJEPAH* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBDAD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IIDDHOJEPAH* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDDHOJEPAH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIDDHOJEPAH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDDHOJEPAH_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBDAD790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDDHOJEPAH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDDHOJEPAH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xBDAD880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDDHOJEPAH_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDDHOJEPAH_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xBDAD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDDHOJEPAH_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDDHOJEPAH_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIDDHOJEPAH) == 0x28, "IIDDHOJEPAH size mismatch");
static_assert(offsetof(IIDDHOJEPAH, MJKBBDNJFDN) == 0x20, "IIDDHOJEPAH.MJKBBDNJFDN offset mismatch");
UNITYSDK_DIAG_POP

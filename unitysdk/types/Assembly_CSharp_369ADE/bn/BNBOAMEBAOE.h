#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BNBOAMEBAOE_CTOR_OFFSET UNITYSDK_OFFSET(0xCE35930)
#define BNBOAMEBAOE_FADEIFNLDDM_OFFSET UNITYSDK_OFFSET(0xCE35920)

namespace offsets {
struct BNBOAMEBAOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57070u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE35930u;
    static constexpr ::std::uintptr_t kRva_FADEIFNLDDM = 0xCE35920u;
    static constexpr int kSlot_FADEIFNLDDM = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNBOAMEBAOE_TypeDefinitionIndex = 57070u;
#pragma pack(push, 1)
class BNBOAMEBAOE : public ::GELIALJDFBL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE35930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNBOAMEBAOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNBOAMEBAOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FADEIFNLDDM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FADEIFNLDDM { static constexpr ::std::uintptr_t rva = 0xCE35920u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FADEIFNLDDM"; using Fn = Fn_FADEIFNLDDM; };
    ::Il2CppObject* FADEIFNLDDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNBOAMEBAOE_FADEIFNLDDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNBOAMEBAOE_FADEIFNLDDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FADEIFNLDDM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNBOAMEBAOE) == 0x18, "BNBOAMEBAOE size mismatch");
UNITYSDK_DIAG_POP

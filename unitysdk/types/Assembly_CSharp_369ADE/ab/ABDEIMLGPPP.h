#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGMMFJHJECA.h"

#define ABDEIMLGPPP_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9D390)
#define ABDEIMLGPPP_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xBA9D250)

namespace offsets {
struct ABDEIMLGPPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66772u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA9D390u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xBA9D250u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABDEIMLGPPP_TypeDefinitionIndex = 66772u;
#pragma pack(push, 1)
class ABDEIMLGPPP : public ::HGMMFJHJECA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA9D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABDEIMLGPPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABDEIMLGPPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xBA9D250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Double KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABDEIMLGPPP_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABDEIMLGPPP_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABDEIMLGPPP) == 0x10, "ABDEIMLGPPP size mismatch");
UNITYSDK_DIAG_POP

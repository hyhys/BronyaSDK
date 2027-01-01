#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/mk/MKHNMHOHEAK.h"

#define PDLIGFICMBM_CTOR_OFFSET UNITYSDK_OFFSET(0xD170F40)
#define PDLIGFICMBM_IGKLKLJCMBI_OFFSET UNITYSDK_OFFSET(0xD170C20)
#define PDLIGFICMBM_CGNOBOOCGNB_OFFSET UNITYSDK_OFFSET(0xD170EF0)

namespace offsets {
struct PDLIGFICMBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79522u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD170F40u;
    static constexpr ::std::uintptr_t kRva_IGKLKLJCMBI = 0xD170C20u;
    static constexpr int kSlot_IGKLKLJCMBI = 4;
    static constexpr ::std::uintptr_t kRva_CGNOBOOCGNB = 0xD170EF0u;
    static constexpr int kSlot_CGNOBOOCGNB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDLIGFICMBM_TypeDefinitionIndex = 79522u;
#pragma pack(push, 1)
class PDLIGFICMBM : public ::MKHNMHOHEAK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD170F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDLIGFICMBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDLIGFICMBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGKLKLJCMBI = ::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_IGKLKLJCMBI { static constexpr ::std::uintptr_t rva = 0xD170C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IGKLKLJCMBI"; using Fn = Fn_IGKLKLJCMBI; };
    ::System::Void IGKLKLJCMBI(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDLIGFICMBM_IGKLKLJCMBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDLIGFICMBM_IGKLKLJCMBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IGKLKLJCMBI(::KPCDEJGJHBK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CGNOBOOCGNB = ::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_CGNOBOOCGNB { static constexpr ::std::uintptr_t rva = 0xD170EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CGNOBOOCGNB"; using Fn = Fn_CGNOBOOCGNB; };
    ::System::Void CGNOBOOCGNB(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDLIGFICMBM_CGNOBOOCGNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDLIGFICMBM_CGNOBOOCGNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CGNOBOOCGNB(::KPCDEJGJHBK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDLIGFICMBM) == 0x18, "PDLIGFICMBM size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFPAFGCOKHK.h"

#define MGENDGJJNMF_CTOR_OFFSET UNITYSDK_OFFSET(0xC94F3E0)
#define MGENDGJJNMF_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC94F240)
#define MGENDGJJNMF_INPHBLMECCB_OFFSET UNITYSDK_OFFSET(0xC94F330)

namespace offsets {
struct MGENDGJJNMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77594u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC94F3E0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC94F240u;
    static constexpr int kSlot_DAMDMJJKLON = 7;
    static constexpr ::std::uintptr_t kRva_INPHBLMECCB = 0xC94F330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGENDGJJNMF_TypeDefinitionIndex = 77594u;
#pragma pack(push, 1)
class MGENDGJJNMF : public ::FFPAFGCOKHK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC94F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGENDGJJNMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGENDGJJNMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC94F240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGENDGJJNMF_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGENDGJJNMF_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_INPHBLMECCB = ::System::Void (*)(void*, ::ABDOMMLHNBC*, const ::MethodInfo*);
    struct Hook_INPHBLMECCB { static constexpr ::std::uintptr_t rva = 0xC94F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INPHBLMECCB"; using Fn = Fn_INPHBLMECCB; };
    ::System::Void INPHBLMECCB(::ABDOMMLHNBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGENDGJJNMF_INPHBLMECCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABDOMMLHNBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGENDGJJNMF_INPHBLMECCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGENDGJJNMF) == 0x40, "MGENDGJJNMF size mismatch");
UNITYSDK_DIAG_POP

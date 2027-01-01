#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NEIMLBJDHKO_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDBB10)
#define NEIMLBJDHKO_ONBIND_OFFSET UNITYSDK_OFFSET(0xCBDBA30)
#define NEIMLBJDHKO_BOANONPGBFA_OFFSET UNITYSDK_OFFSET(0xCBDBA90)

namespace offsets {
struct NEIMLBJDHKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74825u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGKOCBGAFPB = 0x68u;
    static constexpr ::std::size_t kField_LCJDAMMJLEI = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBDBB10u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCBDBA30u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_BOANONPGBFA = 0xCBDBA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEIMLBJDHKO_TypeDefinitionIndex = 74825u;
#pragma pack(push, 1)
class NEIMLBJDHKO : public ::FMPCODLIOLG {
public:
    ::UnityEngine::RectTransform* EGKOCBGAFPB; // 0x68
    ::System::UInt32 LCJDAMMJLEI; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBDBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIMLBJDHKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIMLBJDHKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCBDBA30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIMLBJDHKO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIMLBJDHKO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BOANONPGBFA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BOANONPGBFA { static constexpr ::std::uintptr_t rva = 0xCBDBA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOANONPGBFA"; using Fn = Fn_BOANONPGBFA; };
    ::System::Void BOANONPGBFA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEIMLBJDHKO_BOANONPGBFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEIMLBJDHKO_BOANONPGBFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEIMLBJDHKO) == 0x78, "NEIMLBJDHKO size mismatch");
static_assert(offsetof(NEIMLBJDHKO, EGKOCBGAFPB) == 0x68, "NEIMLBJDHKO.EGKOCBGAFPB offset mismatch");
static_assert(offsetof(NEIMLBJDHKO, LCJDAMMJLEI) == 0x70, "NEIMLBJDHKO.LCJDAMMJLEI offset mismatch");
UNITYSDK_DIAG_POP

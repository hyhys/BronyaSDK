#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HOGDGHNFGFP_CTOR_OFFSET UNITYSDK_OFFSET(0x17898190)
#define HOGDGHNFGFP_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x17896D80)
#define HOGDGHNFGFP_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0x17896DD0)
#define HOGDGHNFGFP_CMEBBDJBEMO_OFFSET UNITYSDK_OFFSET(0x17897830)
#define HOGDGHNFGFP_GDIJGGAMELB_OFFSET UNITYSDK_OFFSET(0x17897D60)

namespace offsets {
struct HOGDGHNFGFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76731u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBNPINGADCE = 0x10u;
    static constexpr ::std::size_t kField_LFFDMOEAMCK = 0x18u;
    static constexpr ::std::size_t kField_GJBLJIBNFHI = 0x20u;
    static constexpr ::std::size_t kField_KHPDMMHNAPB = 0x28u;
    static constexpr ::std::size_t kField_LPNMKKIMPDI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17898190u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x17896D80u;
    static constexpr int kSlot_JBIOGKPHKKC = 4;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0x17896DD0u;
    static constexpr int kSlot_BEJAJNEFHIB = 5;
    static constexpr ::std::uintptr_t kRva_CMEBBDJBEMO = 0x17897830u;
    static constexpr ::std::uintptr_t kRva_GDIJGGAMELB = 0x17897D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOGDGHNFGFP_TypeDefinitionIndex = 76731u;
#pragma pack(push, 1)
class HOGDGHNFGFP : public ::Il2CppObject {
public:
    ::Il2CppObject* MBNPINGADCE; // 0x10
    ::System::Text::StringBuilder* LFFDMOEAMCK; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* GJBLJIBNFHI; // 0x20
    ::Il2CppArray<::System::String*>* KHPDMMHNAPB; // 0x28
    ::System::UInt32 LPNMKKIMPDI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17898190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGDGHNFGFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGDGHNFGFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x17896D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::System::String* JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGDGHNFGFP_JBIOGKPHKKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGDGHNFGFP_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BEJAJNEFHIB = ::Il2CppObject* (*)(void*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0x17896DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    ::Il2CppObject* BEJAJNEFHIB(::System::String* a1, ::RPG::Client::ITextProcessorContextProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGDGHNFGFP_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGDGHNFGFP_BEJAJNEFHIB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BEJAJNEFHIB(::System::String* a1, ::RPG::Client::ITextProcessorContextProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CMEBBDJBEMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMEBBDJBEMO { static constexpr ::std::uintptr_t rva = 0x17897830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMEBBDJBEMO"; using Fn = Fn_CMEBBDJBEMO; };
    ::System::Void CMEBBDJBEMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGDGHNFGFP_CMEBBDJBEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGDGHNFGFP_CMEBBDJBEMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDIJGGAMELB = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GDIJGGAMELB { static constexpr ::std::uintptr_t rva = 0x17897D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDIJGGAMELB"; using Fn = Fn_GDIJGGAMELB; };
    ::System::Void GDIJGGAMELB(::RPG::Client::TextID a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGDGHNFGFP_GDIJGGAMELB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGDGHNFGFP_GDIJGGAMELB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOGDGHNFGFP) == 0x38, "HOGDGHNFGFP size mismatch");
static_assert(offsetof(HOGDGHNFGFP, MBNPINGADCE) == 0x10, "HOGDGHNFGFP.MBNPINGADCE offset mismatch");
static_assert(offsetof(HOGDGHNFGFP, LFFDMOEAMCK) == 0x18, "HOGDGHNFGFP.LFFDMOEAMCK offset mismatch");
static_assert(offsetof(HOGDGHNFGFP, GJBLJIBNFHI) == 0x20, "HOGDGHNFGFP.GJBLJIBNFHI offset mismatch");
static_assert(offsetof(HOGDGHNFGFP, KHPDMMHNAPB) == 0x28, "HOGDGHNFGFP.KHPDMMHNAPB offset mismatch");
static_assert(offsetof(HOGDGHNFGFP, LPNMKKIMPDI) == 0x30, "HOGDGHNFGFP.LPNMKKIMPDI offset mismatch");
UNITYSDK_DIAG_POP

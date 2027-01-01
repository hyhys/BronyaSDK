#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOGCDNMNIKF_CTOR_OFFSET UNITYSDK_OFFSET(0x175D67F0)
#define GOGCDNMNIKF_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0x175D65B0)

namespace offsets {
struct GOGCDNMNIKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70392u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D67F0u;
    static constexpr int kSlot_JBIOGKPHKKC = 4;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0x175D65B0u;
    static constexpr int kSlot_BEJAJNEFHIB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOGCDNMNIKF_TypeDefinitionIndex = 70392u;
#pragma pack(push, 1)
class GOGCDNMNIKF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOGCDNMNIKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOGCDNMNIKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BEJAJNEFHIB = ::Il2CppObject* (*)(void*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0x175D65B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    ::Il2CppObject* BEJAJNEFHIB(::System::String* a1, ::RPG::Client::ITextProcessorContextProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOGCDNMNIKF_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOGCDNMNIKF_BEJAJNEFHIB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BEJAJNEFHIB(::System::String* a1, ::RPG::Client::ITextProcessorContextProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOGCDNMNIKF) == 0x10, "GOGCDNMNIKF size mismatch");
UNITYSDK_DIAG_POP

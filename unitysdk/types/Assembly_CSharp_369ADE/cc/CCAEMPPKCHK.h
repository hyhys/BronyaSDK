#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCAEMPPKCHK_CTOR_OFFSET UNITYSDK_OFFSET(0xD7DCA00)
#define CCAEMPPKCHK_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xD7DC4C0)
#define CCAEMPPKCHK_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xD7DC510)
#define CCAEMPPKCHK_HDNFGEPHDMK_OFFSET UNITYSDK_OFFSET(0xD7DC810)

namespace offsets {
struct CCAEMPPKCHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76730u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DOOBBAJLKME = 0x15E70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7DCA00u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xD7DC4C0u;
    static constexpr int kSlot_JBIOGKPHKKC = 4;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0xD7DC510u;
    static constexpr int kSlot_BEJAJNEFHIB = 5;
    static constexpr ::std::uintptr_t kRva_HDNFGEPHDMK = 0xD7DC810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCAEMPPKCHK_TypeDefinitionIndex = 76730u;
#pragma pack(push, 1)
class CCAEMPPKCHK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DOOBBAJLKME() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CCAEMPPKCHK_TypeDefinitionIndex, 0x15E70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7DCA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCAEMPPKCHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCAEMPPKCHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xD7DC4C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::System::String* JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCAEMPPKCHK_JBIOGKPHKKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCAEMPPKCHK_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BEJAJNEFHIB = ::Il2CppObject* (*)(void*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0xD7DC510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    ::Il2CppObject* BEJAJNEFHIB(::System::String* a1, ::RPG::Client::ITextProcessorContextProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCAEMPPKCHK_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCAEMPPKCHK_BEJAJNEFHIB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BEJAJNEFHIB(::System::String* a1, ::RPG::Client::ITextProcessorContextProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_HDNFGEPHDMK = ::System::Boolean (*)(::System::String*, ::System::UInt32*, ::System::UInt32*, ::System::String**, const ::MethodInfo*);
    struct Hook_HDNFGEPHDMK { static constexpr ::std::uintptr_t rva = 0xD7DC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNFGEPHDMK"; using Fn = Fn_HDNFGEPHDMK; };
    static ::System::Boolean HDNFGEPHDMK(::System::String* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCAEMPPKCHK_HDNFGEPHDMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::UInt32*, ::System::UInt32*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCAEMPPKCHK_HDNFGEPHDMK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCAEMPPKCHK) == 0x10, "CCAEMPPKCHK size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IELMGLNMLFN.h"

#define JOJHAPEHLHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BE480)
#define JOJHAPEHLHP_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC1BDEE0)
#define JOJHAPEHLHP_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xC1BDF30)
#define JOJHAPEHLHP_CEGLKMHPHHK_OFFSET UNITYSDK_OFFSET(0xC1BE290)

namespace offsets {
struct JOJHAPEHLHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76708u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BE480u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xC1BDEE0u;
    static constexpr int kSlot_MLMGEFIOION = 4;
    static constexpr ::std::uintptr_t kRva_JBGIFBGMLMF = 0xC1BDF30u;
    static constexpr int kSlot_JBGIFBGMLMF = 5;
    static constexpr ::std::uintptr_t kRva_CEGLKMHPHHK = 0xC1BE290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOJHAPEHLHP_TypeDefinitionIndex = 76708u;
#pragma pack(push, 1)
class JOJHAPEHLHP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJHAPEHLHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJHAPEHLHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xC1BDEE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJHAPEHLHP_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJHAPEHLHP_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JBGIFBGMLMF = ::System::String* (*)(void*, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, const ::MethodInfo*);
    struct Hook_JBGIFBGMLMF { static constexpr ::std::uintptr_t rva = 0xC1BDF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JBGIFBGMLMF"; using Fn = Fn_JBGIFBGMLMF; };
    ::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJHAPEHLHP_JBGIFBGMLMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJHAPEHLHP_JBGIFBGMLMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::String* CallVirtual_JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_CEGLKMHPHHK = ::RPG::Client::ControlType (*)(void*, const ::MethodInfo*);
    struct Hook_CEGLKMHPHHK { static constexpr ::std::uintptr_t rva = 0xC1BE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEGLKMHPHHK"; using Fn = Fn_CEGLKMHPHHK; };
    ::RPG::Client::ControlType CEGLKMHPHHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOJHAPEHLHP_CEGLKMHPHHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ControlType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOJHAPEHLHP_CEGLKMHPHHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOJHAPEHLHP) == 0x10, "JOJHAPEHLHP size mismatch");
UNITYSDK_DIAG_POP

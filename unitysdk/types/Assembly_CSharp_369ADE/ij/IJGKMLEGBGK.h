#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IELMGLNMLFN.h"

#define IJGKMLEGBGK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE04920)
#define IJGKMLEGBGK_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xBE04620)
#define IJGKMLEGBGK_JBGIFBGMLMF_OFFSET UNITYSDK_OFFSET(0xBE04690)
#define IJGKMLEGBGK_NELBJOFNEOP_OFFSET UNITYSDK_OFFSET(0xBE047B0)

namespace offsets {
struct IJGKMLEGBGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76714u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE04920u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xBE04620u;
    static constexpr int kSlot_MLMGEFIOION = 4;
    static constexpr ::std::uintptr_t kRva_JBGIFBGMLMF = 0xBE04690u;
    static constexpr int kSlot_JBGIFBGMLMF = 5;
    static constexpr ::std::uintptr_t kRva_NELBJOFNEOP = 0xBE047B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJGKMLEGBGK_TypeDefinitionIndex = 76714u;
#pragma pack(push, 1)
class IJGKMLEGBGK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE04920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGKMLEGBGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGKMLEGBGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xBE04620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGKMLEGBGK_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGKMLEGBGK_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JBGIFBGMLMF = ::System::String* (*)(void*, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, const ::MethodInfo*);
    struct Hook_JBGIFBGMLMF { static constexpr ::std::uintptr_t rva = 0xBE04690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JBGIFBGMLMF"; using Fn = Fn_JBGIFBGMLMF; };
    ::System::String* JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGKMLEGBGK_JBGIFBGMLMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGKMLEGBGK_JBGIFBGMLMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::String* CallVirtual_JBGIFBGMLMF(::System::String* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, ::RPG::Client::TextCompileMetadata* a4) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_NELBJOFNEOP = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NELBJOFNEOP { static constexpr ::std::uintptr_t rva = 0xBE047B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELBJOFNEOP"; using Fn = Fn_NELBJOFNEOP; };
    ::System::String* NELBJOFNEOP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJGKMLEGBGK_NELBJOFNEOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJGKMLEGBGK_NELBJOFNEOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJGKMLEGBGK) == 0x10, "IJGKMLEGBGK size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONNFKOHKGPO_CTOR_OFFSET UNITYSDK_OFFSET(0xD061F60)
#define ONNFKOHKGPO_PARSE_OFFSET UNITYSDK_OFFSET(0xD061EF0)

namespace offsets {
struct ONNFKOHKGPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62354u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD061F60u;
    static constexpr ::std::uintptr_t kRva_Parse = 0xD061EF0u;
    static constexpr int kSlot_Parse = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONNFKOHKGPO_TypeDefinitionIndex = 62354u;
#pragma pack(push, 1)
class ONNFKOHKGPO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD061F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNFKOHKGPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNFKOHKGPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Parse = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0xD061EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::APDMIIEDMLI__CBCAJHAHHNI* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONNFKOHKGPO_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONNFKOHKGPO_PARSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::APDMIIEDMLI__CBCAJHAHHNI* CallVirtual_Parse(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::APDMIIEDMLI__CBCAJHAHHNI*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONNFKOHKGPO) == 0x10, "ONNFKOHKGPO size mismatch");
UNITYSDK_DIAG_POP

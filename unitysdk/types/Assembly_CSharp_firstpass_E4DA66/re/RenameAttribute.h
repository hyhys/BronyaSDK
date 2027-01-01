#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define BEEBYTE_OBFUSCATOR_RENAMEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xB8A7020)
#define BEEBYTE_OBFUSCATOR_RENAMEATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB8A7030)
#define BEEBYTE_OBFUSCATOR_RENAMEATTRIBUTE_GETTARGET_OFFSET UNITYSDK_OFFSET(0xB8A7040)

namespace Beebyte::Obfuscator {
namespace offsets {
struct RenameAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48910u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8A7020u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB8A7030u;
    static constexpr ::std::uintptr_t kRva_GetTarget = 0xB8A7040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenameAttribute_TypeDefinitionIndex = 48910u;
#pragma pack(push, 1)
class RenameAttribute : public ::System::Attribute {
public:
    ::System::String* target; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8A7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEBYTE_OBFUSCATOR_RENAMEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEBYTE_OBFUSCATOR_RENAMEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB8A7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEBYTE_OBFUSCATOR_RENAMEATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEBYTE_OBFUSCATOR_RENAMEATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTarget = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTarget { static constexpr ::std::uintptr_t rva = 0xB8A7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTarget"; using Fn = Fn_GetTarget; };
    ::System::String* GetTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEEBYTE_OBFUSCATOR_RENAMEATTRIBUTE_GETTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEEBYTE_OBFUSCATOR_RENAMEATTRIBUTE_GETTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenameAttribute) == 0x18, "RenameAttribute size mismatch");
static_assert(offsetof(RenameAttribute, target) == 0x10, "RenameAttribute.target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Beebyte::Obfuscator

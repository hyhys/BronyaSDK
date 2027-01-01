#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52154_METHOD_348799_OFFSET UNITYSDK_OFFSET(0xFED3830)

namespace offsets {
struct Type_52154_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52154u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_348799 = 0xFED3830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52154_TypeDefinitionIndex = 52154u;
#pragma pack(push, 1)
class Type_52154 : public ::Il2CppObject {
public:
    using MetadataPoolKind = ::Type_52154__MetadataPoolKind;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_348799 = ::System::UInt64 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Method_348799 { static constexpr ::std::uintptr_t rva = 0xFED3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_348799"; using Fn = Fn_Method_348799; };
    static ::System::UInt64 Method_348799(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52154_METHOD_348799_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52154_METHOD_348799_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52154) == 0x10, "Type_52154 size mismatch");
UNITYSDK_DIAG_POP

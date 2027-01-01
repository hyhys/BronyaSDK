#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_6083_METHOD_44822_OFFSET UNITYSDK_OFFSET(0x216189E0)
#define TYPE_6083_METHOD_44823_OFFSET UNITYSDK_OFFSET(0x216189F0)
#define TYPE_6083_METHOD_44824_OFFSET UNITYSDK_OFFSET(0x21618A00)

namespace offsets {
struct Type_6083_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6083u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_44822 = 0x216189E0u;
    static constexpr ::std::uintptr_t kRva_Method_44823 = 0x216189F0u;
    static constexpr ::std::uintptr_t kRva_Method_44824 = 0x21618A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_6083_TypeDefinitionIndex = 6083u;
#pragma pack(push, 1)
class Type_6083 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_44822 = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Method_44822 { static constexpr ::std::uintptr_t rva = 0x216189E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_44822"; using Fn = Fn_Method_44822; };
    static ::Il2CppArray<::System::Byte>* Method_44822(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_6083_METHOD_44822_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_6083_METHOD_44822_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_44823 = ::System::UInt32 (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Method_44823 { static constexpr ::std::uintptr_t rva = 0x216189F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_44823"; using Fn = Fn_Method_44823; };
    static ::System::UInt32 Method_44823(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_6083_METHOD_44823_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_6083_METHOD_44823_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Method_44824 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Method_44824 { static constexpr ::std::uintptr_t rva = 0x21618A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_44824"; using Fn = Fn_Method_44824; };
    static ::System::Void Method_44824(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_6083_METHOD_44824_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_6083_METHOD_44824_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_6083) == 0x10, "Type_6083 size mismatch");
UNITYSDK_DIAG_POP

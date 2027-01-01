#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ca/Capture.h"

#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x21261960)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_CCTOR_OFFSET UNITYSDK_OFFSET(0x21261A50)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21261AD0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_GET_SUCCESS_OFFSET UNITYSDK_OFFSET(0x212619E0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_GET_CAPTURES_OFFSET UNITYSDK_OFFSET(0x212619F0)

namespace System::Text::RegularExpressions {
namespace offsets {
struct Group_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2514u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__capcoll = 0x20u;
    static constexpr ::std::size_t kField__name = 0x28u;
    static constexpr ::std::size_t kField__caps = 0x30u;
    static constexpr ::std::size_t kField__capcount = 0x38u;
    static constexpr ::std::uint32_t kStatic__emptygroup = 0x490A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21261960u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21261A50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21261AD0u;
    static constexpr ::std::uintptr_t kRva_get_Success = 0x212619E0u;
    static constexpr ::std::uintptr_t kRva_get_Captures = 0x212619F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Group_TypeDefinitionIndex = 2514u;
#pragma pack(push, 1)
class Group : public ::System::Text::RegularExpressions::Capture {
public:
    ::System::Text::RegularExpressions::CaptureCollection* _capcoll; // 0x20
    ::System::String* _name; // 0x28
    ::Il2CppArray<::System::Int32>* _caps; // 0x30
    ::System::Int32 _capcount; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Group** StaticGet__emptygroup() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Group**>(::Il2CppClass::GetStaticFieldFromIndex(Group_TypeDefinitionIndex, 0x490A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21261960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21261A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21261AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Success = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Success { static constexpr ::std::uintptr_t rva = 0x212619E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Success"; using Fn = Fn_get_Success; };
    ::System::Boolean get_Success(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_GET_SUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_GET_SUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Captures = ::System::Text::RegularExpressions::CaptureCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Captures { static constexpr ::std::uintptr_t rva = 0x212619F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Captures"; using Fn = Fn_get_Captures; };
    ::System::Text::RegularExpressions::CaptureCollection* get_Captures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_GET_CAPTURES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::CaptureCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_GET_CAPTURES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Group) == 0x40, "Group size mismatch");
static_assert(offsetof(Group, _capcoll) == 0x20, "Group._capcoll offset mismatch");
static_assert(offsetof(Group, _name) == 0x28, "Group._name offset mismatch");
static_assert(offsetof(Group, _caps) == 0x30, "Group._caps offset mismatch");
static_assert(offsetof(Group, _capcount) == 0x38, "Group._capcount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text::RegularExpressions

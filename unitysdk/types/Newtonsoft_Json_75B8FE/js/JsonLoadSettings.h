#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/co/CommentHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/li/LineInfoHandling.h"

#define NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3962F0)
#define NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_GET_COMMENTHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3962D0)
#define NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_GET_LINEINFOHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3962E0)

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JsonLoadSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9891u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__commentHandling = 0x10u;
    static constexpr ::std::size_t kField__lineInfoHandling = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3962F0u;
    static constexpr ::std::uintptr_t kRva_get_CommentHandling = 0x1E3962D0u;
    static constexpr ::std::uintptr_t kRva_get_LineInfoHandling = 0x1E3962E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonLoadSettings_TypeDefinitionIndex = 9891u;
#pragma pack(push, 1)
class JsonLoadSettings : public ::Il2CppObject {
public:
    ::Newtonsoft::Json::Linq::CommentHandling _commentHandling; // 0x10
    ::Newtonsoft::Json::Linq::LineInfoHandling _lineInfoHandling; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3962F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommentHandling = ::Newtonsoft::Json::Linq::CommentHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentHandling { static constexpr ::std::uintptr_t rva = 0x1E3962D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentHandling"; using Fn = Fn_get_CommentHandling; };
    ::Newtonsoft::Json::Linq::CommentHandling get_CommentHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_GET_COMMENTHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::CommentHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_GET_COMMENTHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LineInfoHandling = ::Newtonsoft::Json::Linq::LineInfoHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineInfoHandling { static constexpr ::std::uintptr_t rva = 0x1E3962E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineInfoHandling"; using Fn = Fn_get_LineInfoHandling; };
    ::Newtonsoft::Json::Linq::LineInfoHandling get_LineInfoHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_GET_LINEINFOHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::LineInfoHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JSONLOADSETTINGS_GET_LINEINFOHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonLoadSettings) == 0x18, "JsonLoadSettings size mismatch");
static_assert(offsetof(JsonLoadSettings, _commentHandling) == 0x10, "JsonLoadSettings._commentHandling offset mismatch");
static_assert(offsetof(JsonLoadSettings, _lineInfoHandling) == 0x14, "JsonLoadSettings._lineInfoHandling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq

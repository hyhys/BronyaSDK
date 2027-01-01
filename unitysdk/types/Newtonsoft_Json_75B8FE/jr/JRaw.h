#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/jv/JValue.h"

#define NEWTONSOFT_JSON_LINQ_JRAW_CTOR_OFFSET UNITYSDK_OFFSET(0x1E387E10)
#define NEWTONSOFT_JSON_LINQ_JRAW_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E387EB0)
#define NEWTONSOFT_JSON_LINQ_JRAW_CREATE_OFFSET UNITYSDK_OFFSET(0x1E387F30)
#define NEWTONSOFT_JSON_LINQ_JRAW_CLONETOKEN_OFFSET UNITYSDK_OFFSET(0x1E388230)

namespace Newtonsoft::Json::Linq {
namespace offsets {
struct JRaw_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9895u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E387E10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E387EB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E387F30u;
    static constexpr ::std::uintptr_t kRva_CloneToken = 0x1E388230u;
    static constexpr int kSlot_CloneToken = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JRaw_TypeDefinitionIndex = 9895u;
#pragma pack(push, 1)
class JRaw : public ::Newtonsoft::Json::Linq::JValue {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JRaw*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E387E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Newtonsoft::Json::Linq::JRaw* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JRAW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Linq::JRaw*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JRAW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E387EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JRAW_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JRAW_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::Newtonsoft::Json::Linq::JRaw* (*)(::Newtonsoft::Json::JsonReader*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E387F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Newtonsoft::Json::Linq::JRaw* Create(::Newtonsoft::Json::JsonReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JRAW_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JRaw* (*)(::Newtonsoft::Json::JsonReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JRAW_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CloneToken = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneToken { static constexpr ::std::uintptr_t rva = 0x1E388230u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CloneToken"; using Fn = Fn_CloneToken; };
    ::Newtonsoft::Json::Linq::JToken* CloneToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JRAW_CLONETOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JRAW_CLONETOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Newtonsoft::Json::Linq::JToken* CallVirtual_CloneToken() {
        return ::unitysdk::invoke_virtual<::Newtonsoft::Json::Linq::JToken*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JRaw) == 0x40, "JRaw size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq

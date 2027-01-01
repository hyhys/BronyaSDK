#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTTRANSLATORPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x16BA0610)
#define XLUA_OBJECTTRANSLATORPOOL_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x16BA05D0)
#define XLUA_OBJECTTRANSLATORPOOL_ADD_OFFSET UNITYSDK_OFFSET(0x16BA0620)
#define XLUA_OBJECTTRANSLATORPOOL_FIND_OFFSET UNITYSDK_OFFSET(0x16BA0630)
#define XLUA_OBJECTTRANSLATORPOOL_REMOVE_OFFSET UNITYSDK_OFFSET(0x16BA0640)

namespace XLua {
namespace offsets {
struct ObjectTranslatorPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52383u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lastTranslator = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BA0610u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x16BA05D0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x16BA0620u;
    static constexpr ::std::uintptr_t kRva_Find = 0x16BA0630u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x16BA0640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectTranslatorPool_TypeDefinitionIndex = 52383u;
#pragma pack(push, 1)
class ObjectTranslatorPool : public ::Il2CppObject {
public:
    ::XLua::ObjectTranslator* lastTranslator; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BA0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATORPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATORPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::XLua::ObjectTranslatorPool* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x16BA05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::XLua::ObjectTranslatorPool* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATORPOOL_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::ObjectTranslatorPool* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATORPOOL_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::IntPtr, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x16BA0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::IntPtr a1, ::XLua::ObjectTranslator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATORPOOL_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATORPOOL_ADD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Find = ::XLua::ObjectTranslator* (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0x16BA0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    ::XLua::ObjectTranslator* Find(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATORPOOL_FIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::ObjectTranslator* (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATORPOOL_FIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x16BA0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATORPOOL_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATORPOOL_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectTranslatorPool) == 0x18, "ObjectTranslatorPool size mismatch");
static_assert(offsetof(ObjectTranslatorPool, lastTranslator) == 0x10, "ObjectTranslatorPool.lastTranslator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua

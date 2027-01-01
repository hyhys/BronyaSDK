#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_AttributeOwner.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_AttributeTypeInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_StorageType.h"

#define HOUDINIENGINEUNITY_HAPI_ATTRIBUTEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3259A80)

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_AttributeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42139u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_exists = 0x0u;
    static constexpr ::std::size_t kField_owner = 0x4u;
    static constexpr ::std::size_t kField_storage = 0x8u;
    static constexpr ::std::size_t kField_originalOwner = 0xCu;
    static constexpr ::std::size_t kField_count = 0x10u;
    static constexpr ::std::size_t kField_tupleSize = 0x14u;
    static constexpr ::std::size_t kField_totalArrayElements = 0x18u;
    static constexpr ::std::size_t kField_typeInfo = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3259A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_AttributeInfo_TypeDefinitionIndex = 42139u;
#pragma pack(push, 1)
struct HAPI_AttributeInfo {
    ::System::Boolean exists; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::HoudiniEngineUnity::HAPI_AttributeOwner owner; // 0x4
    ::HoudiniEngineUnity::HAPI_StorageType storage; // 0x8
    ::HoudiniEngineUnity::HAPI_AttributeOwner originalOwner; // 0xC
    ::System::Int32 count; // 0x10
    ::System::Int32 tupleSize; // 0x14
    ::System::Int64 totalArrayElements; // 0x18
    ::HoudiniEngineUnity::HAPI_AttributeTypeInfo typeInfo; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3259A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_ATTRIBUTEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_ATTRIBUTEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_AttributeInfo) == 0x28, "HAPI_AttributeInfo size mismatch");
static_assert(offsetof(HAPI_AttributeInfo, exists) == 0x0, "HAPI_AttributeInfo.exists offset mismatch");
static_assert(offsetof(HAPI_AttributeInfo, owner) == 0x4, "HAPI_AttributeInfo.owner offset mismatch");
static_assert(offsetof(HAPI_AttributeInfo, storage) == 0x8, "HAPI_AttributeInfo.storage offset mismatch");
static_assert(offsetof(HAPI_AttributeInfo, originalOwner) == 0xC, "HAPI_AttributeInfo.originalOwner offset mismatch");
static_assert(offsetof(HAPI_AttributeInfo, count) == 0x10, "HAPI_AttributeInfo.count offset mismatch");
static_assert(offsetof(HAPI_AttributeInfo, tupleSize) == 0x14, "HAPI_AttributeInfo.tupleSize offset mismatch");
static_assert(offsetof(HAPI_AttributeInfo, totalArrayElements) == 0x18, "HAPI_AttributeInfo.totalArrayElements offset mismatch");
static_assert(offsetof(HAPI_AttributeInfo, typeInfo) == 0x20, "HAPI_AttributeInfo.typeInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

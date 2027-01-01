#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x21311FC0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCUSTOMDATA_GET_FACESETNAMES_OFFSET UNITYSDK_OFFSET(0x21311EB0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCUSTOMDATA_SETFACESETNAMES_OFFSET UNITYSDK_OFFSET(0x21311EC0)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47738u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_faceSetNames = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21311FC0u;
    static constexpr ::std::uintptr_t kRva_get_FaceSetNames = 0x21311EB0u;
    static constexpr ::std::uintptr_t kRva_SetFacesetNames = 0x21311EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicCustomData_TypeDefinitionIndex = 47738u;
#pragma pack(push, 1)
class AlembicCustomData : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::System::String*>* faceSetNames; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21311FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCUSTOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCUSTOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FaceSetNames = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FaceSetNames { static constexpr ::std::uintptr_t rva = 0x21311EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FaceSetNames"; using Fn = Fn_get_FaceSetNames; };
    ::Il2CppList<::System::String*>* get_FaceSetNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCUSTOMDATA_GET_FACESETNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCUSTOMDATA_GET_FACESETNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFacesetNames = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_SetFacesetNames { static constexpr ::std::uintptr_t rva = 0x21311EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFacesetNames"; using Fn = Fn_SetFacesetNames; };
    ::System::Void SetFacesetNames(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCUSTOMDATA_SETFACESETNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCUSTOMDATA_SETFACESETNAMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicCustomData) == 0x20, "AlembicCustomData size mismatch");
static_assert(offsetof(AlembicCustomData, faceSetNames) == 0x18, "AlembicCustomData.faceSetNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer

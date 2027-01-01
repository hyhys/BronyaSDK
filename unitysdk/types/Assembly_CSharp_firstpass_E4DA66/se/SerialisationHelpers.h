#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_SERIALISATIONHELPERS_CCTOR_OFFSET UNITYSDK_OFFSET(0xB8D0F80)
#define HDG_SERIALISATIONHELPERS_WRITELIST_OFFSET UNITYSDK_OFFSET(0xB8C8010)
#define HDG_SERIALISATIONHELPERS_WRITEPRIMITIVELIST_OFFSET UNITYSDK_OFFSET(0xB8C8450)
#define HDG_SERIALISATIONHELPERS_WRITESERIALISERLIST_OFFSET UNITYSDK_OFFSET(0xB8CA0B0)
#define HDG_SERIALISATIONHELPERS_WRITEUSERSTRUCTLIST_OFFSET UNITYSDK_OFFSET(0xB8CA680)
#define HDG_SERIALISATIONHELPERS_WRITEPRIMITIVE_OFFSET UNITYSDK_OFFSET(0xB8CB010)
#define HDG_SERIALISATIONHELPERS_READLIST_OFFSET UNITYSDK_OFFSET(0xB8CBB50)
#define HDG_SERIALISATIONHELPERS_READPRIMITIVEARRAY_OFFSET UNITYSDK_OFFSET(0xB8CBD20)
#define HDG_SERIALISATIONHELPERS_READPRIMITIVELIST_OFFSET UNITYSDK_OFFSET(0xB8D00F0)
#define HDG_SERIALISATIONHELPERS_READSERIALISERARRAY_OFFSET UNITYSDK_OFFSET(0xB8CBE70)
#define HDG_SERIALISATIONHELPERS_READUSERSTRUCTARRAY_OFFSET UNITYSDK_OFFSET(0xB8CC1E0)
#define HDG_SERIALISATIONHELPERS_READPRIMITIVES_OFFSET UNITYSDK_OFFSET(0xB8CC2E0)
#define HDG_SERIALISATIONHELPERS_READPRIMITIVE_OFFSET UNITYSDK_OFFSET(0xB8D06F0)

namespace Hdg {
namespace offsets {
struct SerialisationHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PrimitiveTypes = 0x63D90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB8D0F80u;
    static constexpr ::std::uintptr_t kRva_WriteList = 0xB8C8010u;
    static constexpr ::std::uintptr_t kRva_WritePrimitiveList = 0xB8C8450u;
    static constexpr ::std::uintptr_t kRva_WriteSerialiserList = 0xB8CA0B0u;
    static constexpr ::std::uintptr_t kRva_WriteUserStructList = 0xB8CA680u;
    static constexpr ::std::uintptr_t kRva_WritePrimitive = 0xB8CB010u;
    static constexpr ::std::uintptr_t kRva_ReadList = 0xB8CBB50u;
    static constexpr ::std::uintptr_t kRva_ReadPrimitiveArray = 0xB8CBD20u;
    static constexpr ::std::uintptr_t kRva_ReadPrimitiveList = 0xB8D00F0u;
    static constexpr ::std::uintptr_t kRva_ReadSerialiserArray = 0xB8CBE70u;
    static constexpr ::std::uintptr_t kRva_ReadUserStructArray = 0xB8CC1E0u;
    static constexpr ::std::uintptr_t kRva_ReadPrimitives = 0xB8CC2E0u;
    static constexpr ::std::uintptr_t kRva_ReadPrimitive = 0xB8D06F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerialisationHelpers_TypeDefinitionIndex = 48816u;
#pragma pack(push, 1)
class SerialisationHelpers : public ::Il2CppObject {
public:
    using ArrayElementType = ::Hdg::SerialisationHelpers__ArrayElementType;
    using PrimitiveType = ::Hdg::SerialisationHelpers__PrimitiveType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_PrimitiveTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(SerialisationHelpers_TypeDefinitionIndex, 0x63D90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB8D0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_WriteList = ::System::Void (*)(::System::IO::BinaryWriter*, ::System::Collections::IList*, ::Hdg::SerialisationHelpers__ArrayElementType, const ::MethodInfo*);
    struct Hook_WriteList { static constexpr ::std::uintptr_t rva = 0xB8C8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteList"; using Fn = Fn_WriteList; };
    static ::System::Void WriteList(::System::IO::BinaryWriter* a1, ::System::Collections::IList* a2, ::Hdg::SerialisationHelpers__ArrayElementType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_WRITELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::System::Collections::IList*, ::Hdg::SerialisationHelpers__ArrayElementType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_WRITELIST_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WritePrimitiveList = ::System::Void (*)(::System::IO::BinaryWriter*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_WritePrimitiveList { static constexpr ::std::uintptr_t rva = 0xB8C8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WritePrimitiveList"; using Fn = Fn_WritePrimitiveList; };
    static ::System::Void WritePrimitiveList(::System::IO::BinaryWriter* a1, ::System::Collections::IList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_WRITEPRIMITIVELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_WRITEPRIMITIVELIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteSerialiserList = ::System::Void (*)(::System::IO::BinaryWriter*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_WriteSerialiserList { static constexpr ::std::uintptr_t rva = 0xB8CA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSerialiserList"; using Fn = Fn_WriteSerialiserList; };
    static ::System::Void WriteSerialiserList(::System::IO::BinaryWriter* a1, ::System::Collections::IList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_WRITESERIALISERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_WRITESERIALISERLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteUserStructList = ::System::Void (*)(::System::IO::BinaryWriter*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_WriteUserStructList { static constexpr ::std::uintptr_t rva = 0xB8CA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteUserStructList"; using Fn = Fn_WriteUserStructList; };
    static ::System::Void WriteUserStructList(::System::IO::BinaryWriter* a1, ::System::Collections::IList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_WRITEUSERSTRUCTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_WRITEUSERSTRUCTLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WritePrimitive = ::System::Void (*)(::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WritePrimitive { static constexpr ::std::uintptr_t rva = 0xB8CB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WritePrimitive"; using Fn = Fn_WritePrimitive; };
    static ::System::Void WritePrimitive(::System::IO::BinaryWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_WRITEPRIMITIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_WRITEPRIMITIVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadList = ::System::Void (*)(::System::IO::BinaryReader*, ::System::Collections::IList**, ::Hdg::SerialisationHelpers__ArrayElementType*, const ::MethodInfo*);
    struct Hook_ReadList { static constexpr ::std::uintptr_t rva = 0xB8CBB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadList"; using Fn = Fn_ReadList; };
    static ::System::Void ReadList(::System::IO::BinaryReader* a1, ::System::Collections::IList** a2, ::Hdg::SerialisationHelpers__ArrayElementType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_READLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryReader*, ::System::Collections::IList**, ::Hdg::SerialisationHelpers__ArrayElementType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_READLIST_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadPrimitiveArray = ::System::Array* (*)(::System::IO::BinaryReader*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadPrimitiveArray { static constexpr ::std::uintptr_t rva = 0xB8CBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadPrimitiveArray"; using Fn = Fn_ReadPrimitiveArray; };
    static ::System::Array* ReadPrimitiveArray(::System::IO::BinaryReader* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_READPRIMITIVEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Array* (*)(::System::IO::BinaryReader*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_READPRIMITIVEARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadPrimitiveList = ::System::Collections::IList* (*)(::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_ReadPrimitiveList { static constexpr ::std::uintptr_t rva = 0xB8D00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadPrimitiveList"; using Fn = Fn_ReadPrimitiveList; };
    static ::System::Collections::IList* ReadPrimitiveList(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_READPRIMITIVELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_READPRIMITIVELIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadSerialiserArray = ::System::Collections::IList* (*)(::System::IO::BinaryReader*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadSerialiserArray { static constexpr ::std::uintptr_t rva = 0xB8CBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSerialiserArray"; using Fn = Fn_ReadSerialiserArray; };
    static ::System::Collections::IList* ReadSerialiserArray(::System::IO::BinaryReader* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_READSERIALISERARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(::System::IO::BinaryReader*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_READSERIALISERARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadUserStructArray = ::System::Collections::IList* (*)(::System::IO::BinaryReader*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadUserStructArray { static constexpr ::std::uintptr_t rva = 0xB8CC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadUserStructArray"; using Fn = Fn_ReadUserStructArray; };
    static ::System::Collections::IList* ReadUserStructArray(::System::IO::BinaryReader* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_READUSERSTRUCTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(::System::IO::BinaryReader*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_READUSERSTRUCTARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadPrimitives = ::System::Void (*)(::System::IO::BinaryReader*, ::System::Collections::IList*, ::System::Int32, ::Hdg::SerialisationHelpers__PrimitiveType, const ::MethodInfo*);
    struct Hook_ReadPrimitives { static constexpr ::std::uintptr_t rva = 0xB8CC2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadPrimitives"; using Fn = Fn_ReadPrimitives; };
    static ::System::Void ReadPrimitives(::System::IO::BinaryReader* a1, ::System::Collections::IList* a2, ::System::Int32 a3, ::Hdg::SerialisationHelpers__PrimitiveType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_READPRIMITIVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryReader*, ::System::Collections::IList*, ::System::Int32, ::Hdg::SerialisationHelpers__PrimitiveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_READPRIMITIVES_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadPrimitive = ::Il2CppObject* (*)(::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_ReadPrimitive { static constexpr ::std::uintptr_t rva = 0xB8D06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadPrimitive"; using Fn = Fn_ReadPrimitive; };
    static ::Il2CppObject* ReadPrimitive(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SERIALISATIONHELPERS_READPRIMITIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SERIALISATIONHELPERS_READPRIMITIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerialisationHelpers) == 0x10, "SerialisationHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SEQUENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E5B630)
#define SPINE_SEQUENCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E51650)
#define SPINE_SEQUENCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E5B780)
#define SPINE_SEQUENCE_GET_START_OFFSET UNITYSDK_OFFSET(0x20E5B5B0)
#define SPINE_SEQUENCE_SET_START_OFFSET UNITYSDK_OFFSET(0x20E5B5C0)
#define SPINE_SEQUENCE_GET_DIGITS_OFFSET UNITYSDK_OFFSET(0x20E5B5D0)
#define SPINE_SEQUENCE_SET_DIGITS_OFFSET UNITYSDK_OFFSET(0x20E5B5E0)
#define SPINE_SEQUENCE_GET_SETUPINDEX_OFFSET UNITYSDK_OFFSET(0x20E5B5F0)
#define SPINE_SEQUENCE_SET_SETUPINDEX_OFFSET UNITYSDK_OFFSET(0x20E5B600)
#define SPINE_SEQUENCE_GET_REGIONS_OFFSET UNITYSDK_OFFSET(0x20E5B610)
#define SPINE_SEQUENCE_GET_ID_OFFSET UNITYSDK_OFFSET(0x20E5B620)
#define SPINE_SEQUENCE_APPLY_OFFSET UNITYSDK_OFFSET(0x20E51C80)
#define SPINE_SEQUENCE_GETPATH_OFFSET UNITYSDK_OFFSET(0x20E48F60)

namespace Spine {
namespace offsets {
struct Sequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41248u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_regions = 0x10u;
    static constexpr ::std::size_t kField_id = 0x18u;
    static constexpr ::std::size_t kField_start = 0x1Cu;
    static constexpr ::std::size_t kField_setupIndex = 0x20u;
    static constexpr ::std::size_t kField_digits = 0x24u;
    static constexpr ::std::uint32_t kStatic_nextIdLock = 0x1E6C0u;
    static constexpr ::std::uint32_t kStatic_nextID = 0x7860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E5B630u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E51650u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E5B780u;
    static constexpr ::std::uintptr_t kRva_get_Start = 0x20E5B5B0u;
    static constexpr ::std::uintptr_t kRva_set_Start = 0x20E5B5C0u;
    static constexpr ::std::uintptr_t kRva_get_Digits = 0x20E5B5D0u;
    static constexpr ::std::uintptr_t kRva_set_Digits = 0x20E5B5E0u;
    static constexpr ::std::uintptr_t kRva_get_SetupIndex = 0x20E5B5F0u;
    static constexpr ::std::uintptr_t kRva_set_SetupIndex = 0x20E5B600u;
    static constexpr ::std::uintptr_t kRva_get_Regions = 0x20E5B610u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x20E5B620u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x20E51C80u;
    static constexpr ::std::uintptr_t kRva_GetPath = 0x20E48F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Sequence_TypeDefinitionIndex = 41248u;
#pragma pack(push, 1)
class Sequence : public ::Il2CppObject {
public:
    ::Il2CppArray<::Spine::TextureRegion*>* regions; // 0x10
    ::System::Int32 id; // 0x18
    ::System::Int32 start; // 0x1C
    ::System::Int32 setupIndex; // 0x20
    ::System::Int32 digits; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_nextIdLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Sequence_TypeDefinitionIndex, 0x1E6C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_nextID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Sequence_TypeDefinitionIndex, 0x7860u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E5B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::Sequence*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E51650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::Sequence* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Sequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E5B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Start = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Start { static constexpr ::std::uintptr_t rva = 0x20E5B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Start"; using Fn = Fn_get_Start; };
    ::System::Int32 get_Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_GET_START_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_GET_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Start = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Start { static constexpr ::std::uintptr_t rva = 0x20E5B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Start"; using Fn = Fn_set_Start; };
    ::System::Void set_Start(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_SET_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_SET_START_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Digits = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Digits { static constexpr ::std::uintptr_t rva = 0x20E5B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Digits"; using Fn = Fn_get_Digits; };
    ::System::Int32 get_Digits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_GET_DIGITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_GET_DIGITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Digits = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Digits { static constexpr ::std::uintptr_t rva = 0x20E5B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Digits"; using Fn = Fn_set_Digits; };
    ::System::Void set_Digits(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_SET_DIGITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_SET_DIGITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SetupIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetupIndex { static constexpr ::std::uintptr_t rva = 0x20E5B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SetupIndex"; using Fn = Fn_get_SetupIndex; };
    ::System::Int32 get_SetupIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_GET_SETUPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_GET_SETUPINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SetupIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SetupIndex { static constexpr ::std::uintptr_t rva = 0x20E5B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SetupIndex"; using Fn = Fn_set_SetupIndex; };
    ::System::Void set_SetupIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_SET_SETUPINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_SET_SETUPINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Regions = ::Il2CppArray<::Spine::TextureRegion*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Regions { static constexpr ::std::uintptr_t rva = 0x20E5B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Regions"; using Fn = Fn_get_Regions; };
    ::Il2CppArray<::Spine::TextureRegion*>* get_Regions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_GET_REGIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Spine::TextureRegion*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_GET_REGIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x20E5B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::Int32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::Spine::Slot*, ::Spine::IHasTextureRegion*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x20E51C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::Spine::Slot* a1, ::Spine::IHasTextureRegion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Slot*, ::Spine::IHasTextureRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_APPLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPath = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPath { static constexpr ::std::uintptr_t rva = 0x20E48F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPath"; using Fn = Fn_GetPath; };
    ::System::String* GetPath(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SEQUENCE_GETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SEQUENCE_GETPATH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Sequence) == 0x28, "Sequence size mismatch");
static_assert(offsetof(Sequence, regions) == 0x10, "Sequence.regions offset mismatch");
static_assert(offsetof(Sequence, id) == 0x18, "Sequence.id offset mismatch");
static_assert(offsetof(Sequence, start) == 0x1C, "Sequence.start offset mismatch");
static_assert(offsetof(Sequence, setupIndex) == 0x20, "Sequence.setupIndex offset mismatch");
static_assert(offsetof(Sequence, digits) == 0x24, "Sequence.digits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine

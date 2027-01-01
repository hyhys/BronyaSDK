#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_CTOR_OFFSET UNITYSDK_OFFSET(0x20F33400)
#define SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20F33410)
#define SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_MARKBIT_OFFSET UNITYSDK_OFFSET(0x20F33420)
#define SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_ISMARKED_OFFSET UNITYSDK_OFFSET(0x20F33490)
#define SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_TOINTARRAYLENGTH_OFFSET UNITYSDK_OFFSET(0x20F33500)

namespace System::Collections::Generic {
namespace offsets {
struct BitHelper_T3695_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3695u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__array = 0x10u;
    static constexpr ::std::size_t kField__arrayPtr = 0x18u;
    static constexpr ::std::size_t kField__useStackAlloc = 0x20u;
    static constexpr ::std::size_t kField__length = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F33400u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20F33410u;
    static constexpr ::std::uintptr_t kRva_MarkBit = 0x20F33420u;
    static constexpr ::std::uintptr_t kRva_IsMarked = 0x20F33490u;
    static constexpr ::std::uintptr_t kRva_ToIntArrayLength = 0x20F33500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BitHelper_T3695_TypeDefinitionIndex = 3695u;
#pragma pack(push, 1)
class BitHelper_T3695 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* _array; // 0x10
    ::System::Int32* _arrayPtr; // 0x18
    ::System::Boolean _useStackAlloc; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 _length; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F33400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20F33410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MarkBit = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MarkBit { static constexpr ::std::uintptr_t rva = 0x20F33420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkBit"; using Fn = Fn_MarkBit; };
    ::System::Void MarkBit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_MARKBIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_MARKBIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMarked = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsMarked { static constexpr ::std::uintptr_t rva = 0x20F33490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMarked"; using Fn = Fn_IsMarked; };
    ::System::Boolean IsMarked(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_ISMARKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_ISMARKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToIntArrayLength = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ToIntArrayLength { static constexpr ::std::uintptr_t rva = 0x20F33500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToIntArrayLength"; using Fn = Fn_ToIntArrayLength; };
    static ::System::Int32 ToIntArrayLength(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_TOINTARRAYLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_BITHELPER_T3695_TOINTARRAYLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BitHelper_T3695) == 0x28, "BitHelper_T3695 size mismatch");
static_assert(offsetof(BitHelper_T3695, _array) == 0x10, "BitHelper_T3695._array offset mismatch");
static_assert(offsetof(BitHelper_T3695, _arrayPtr) == 0x18, "BitHelper_T3695._arrayPtr offset mismatch");
static_assert(offsetof(BitHelper_T3695, _useStackAlloc) == 0x20, "BitHelper_T3695._useStackAlloc offset mismatch");
static_assert(offsetof(BitHelper_T3695, _length) == 0x24, "BitHelper_T3695._length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Generic

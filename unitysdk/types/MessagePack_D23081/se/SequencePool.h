#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MessagePack_D23081/se/SequencePool__Rental.h"

#define MESSAGEPACK_SEQUENCEPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB7A1F0)
#define MESSAGEPACK_SEQUENCEPOOL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DB7A290)
#define MESSAGEPACK_SEQUENCEPOOL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB7A740)
#define MESSAGEPACK_SEQUENCEPOOL_RENT_OFFSET UNITYSDK_OFFSET(0x1DB7A300)
#define MESSAGEPACK_SEQUENCEPOOL_RETURN_OFFSET UNITYSDK_OFFSET(0x1DB7A610)

namespace MessagePack {
namespace offsets {
struct SequencePool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7265u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pool = 0x10u;
    static constexpr ::std::size_t kField_arrayPoolOrMemoryPool = 0x18u;
    static constexpr ::std::size_t kField_maxSize = 0x20u;
    static constexpr ::std::uint32_t kStatic_Shared = 0x38D60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB7A1F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DB7A290u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB7A740u;
    static constexpr ::std::uintptr_t kRva_Rent = 0x1DB7A300u;
    static constexpr ::std::uintptr_t kRva_Return = 0x1DB7A610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SequencePool_TypeDefinitionIndex = 7265u;
#pragma pack(push, 1)
class SequencePool : public ::Il2CppObject {
public:
    using Rental = ::MessagePack::SequencePool__Rental;
    ::Il2CppObject* pool; // 0x10
    ::Il2CppObject* arrayPoolOrMemoryPool; // 0x18
    ::System::Int32 maxSize; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::SequencePool** StaticGet_Shared() noexcept {
        return reinterpret_cast<::MessagePack::SequencePool**>(::Il2CppClass::GetStaticFieldFromIndex(SequencePool_TypeDefinitionIndex, 0x38D60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB7A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SEQUENCEPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SEQUENCEPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DB7A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SEQUENCEPOOL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SEQUENCEPOOL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB7A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SEQUENCEPOOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SEQUENCEPOOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Rent = ::MessagePack::SequencePool__Rental (*)(void*, const ::MethodInfo*);
    struct Hook_Rent { static constexpr ::std::uintptr_t rva = 0x1DB7A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rent"; using Fn = Fn_Rent; };
    ::MessagePack::SequencePool__Rental Rent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SEQUENCEPOOL_RENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::SequencePool__Rental (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SEQUENCEPOOL_RENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Return = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Return { static constexpr ::std::uintptr_t rva = 0x1DB7A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Return"; using Fn = Fn_Return; };
    ::System::Void Return(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_SEQUENCEPOOL_RETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_SEQUENCEPOOL_RETURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SequencePool) == 0x28, "SequencePool size mismatch");
static_assert(offsetof(SequencePool, pool) == 0x10, "SequencePool.pool offset mismatch");
static_assert(offsetof(SequencePool, arrayPoolOrMemoryPool) == 0x18, "SequencePool.arrayPoolOrMemoryPool offset mismatch");
static_assert(offsetof(SequencePool, maxSize) == 0x20, "SequencePool.maxSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack

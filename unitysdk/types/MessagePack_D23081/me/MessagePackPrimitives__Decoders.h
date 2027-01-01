#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_DECODERS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB5AF40)

namespace MessagePack {
namespace offsets {
struct MessagePackPrimitives__Decoders_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7198u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_UInt64JumpTable = 0x373A0u;
    static constexpr ::std::uint32_t kStatic_Int64JumpTable = 0x373A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB5AF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackPrimitives__Decoders_TypeDefinitionIndex = 7198u;
#pragma pack(push, 1)
class MessagePackPrimitives__Decoders : public ::Il2CppObject {
public:
    using IReadInt64 = ::MessagePack::MessagePackPrimitives__Decoders__IReadInt64;
    using IReadUInt64 = ::MessagePack::MessagePackPrimitives__Decoders__IReadUInt64;
    using ReadInt64Invalid = ::MessagePack::MessagePackPrimitives__Decoders__ReadInt64Invalid;
    using ReadInt64FixInt = ::MessagePack::MessagePackPrimitives__Decoders__ReadInt64FixInt;
    using ReadInt64NegativeFixInt = ::MessagePack::MessagePackPrimitives__Decoders__ReadInt64NegativeFixInt;
    using ReadInt64UInt8 = ::MessagePack::MessagePackPrimitives__Decoders__ReadInt64UInt8;
    using ReadInt64UInt16 = ::MessagePack::MessagePackPrimitives__Decoders__ReadInt64UInt16;
    using ReadInt64UInt32 = ::MessagePack::MessagePackPrimitives__Decoders__ReadInt64UInt32;
    using ReadInt64UInt64 = ::MessagePack::MessagePackPrimitives__Decoders__ReadInt64UInt64;
    using ReadInt64Int8 = ::MessagePack::MessagePackPrimitives__Decoders__ReadInt64Int8;
    using ReadInt64Int16 = ::MessagePack::MessagePackPrimitives__Decoders__ReadInt64Int16;
    using ReadInt64Int32 = ::MessagePack::MessagePackPrimitives__Decoders__ReadInt64Int32;
    using ReadInt64Int64 = ::MessagePack::MessagePackPrimitives__Decoders__ReadInt64Int64;
    using ReadUInt64Invalid = ::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64Invalid;
    using ReadUInt64FixInt = ::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64FixInt;
    using ReadUInt64NegativeFixInt = ::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64NegativeFixInt;
    using ReadUInt64UInt8 = ::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64UInt8;
    using ReadUInt64UInt16 = ::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64UInt16;
    using ReadUInt64UInt32 = ::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64UInt32;
    using ReadUInt64UInt64 = ::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64UInt64;
    using ReadUInt64Int8 = ::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64Int8;
    using ReadUInt64Int16 = ::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64Int16;
    using ReadUInt64Int32 = ::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64Int32;
    using ReadUInt64Int64 = ::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64Int64;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::MessagePack::MessagePackPrimitives__Decoders__IReadUInt64*>** StaticGet_UInt64JumpTable() noexcept {
        return reinterpret_cast<::Il2CppArray<::MessagePack::MessagePackPrimitives__Decoders__IReadUInt64*>**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackPrimitives__Decoders_TypeDefinitionIndex, 0x373A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::MessagePack::MessagePackPrimitives__Decoders__IReadInt64*>** StaticGet_Int64JumpTable() noexcept {
        return reinterpret_cast<::Il2CppArray<::MessagePack::MessagePackPrimitives__Decoders__IReadInt64*>**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackPrimitives__Decoders_TypeDefinitionIndex, 0x373A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB5AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_DECODERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_DECODERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackPrimitives__Decoders) == 0x10, "MessagePackPrimitives__Decoders size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack

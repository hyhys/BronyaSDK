#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_DECODERS_READUINT64NEGATIVEFIXINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB5CA60)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_DECODERS_READUINT64NEGATIVEFIXINT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB5CAF0)
#define MESSAGEPACK_MESSAGEPACKPRIMITIVES_DECODERS_READUINT64NEGATIVEFIXINT_READ_OFFSET UNITYSDK_OFFSET(0x1DB5CA70)

namespace MessagePack {
namespace offsets {
struct MessagePackPrimitives__Decoders__ReadUInt64NegativeFixInt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7214u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x37680u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB5CA60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB5CAF0u;
    static constexpr ::std::uintptr_t kRva_Read = 0x1DB5CA70u;
    static constexpr int kSlot_Read = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackPrimitives__Decoders__ReadUInt64NegativeFixInt_TypeDefinitionIndex = 7214u;
#pragma pack(push, 1)
class MessagePackPrimitives__Decoders__ReadUInt64NegativeFixInt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64NegativeFixInt** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackPrimitives__Decoders__ReadUInt64NegativeFixInt**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackPrimitives__Decoders__ReadUInt64NegativeFixInt_TypeDefinitionIndex, 0x37680u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB5CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_DECODERS_READUINT64NEGATIVEFIXINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_DECODERS_READUINT64NEGATIVEFIXINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB5CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_DECODERS_READUINT64NEGATIVEFIXINT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_DECODERS_READUINT64NEGATIVEFIXINT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Read = ::MessagePack::MessagePackPrimitives__DecodeResult (*)(void*, ::Il2CppObject*, ::System::UInt64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1DB5CA70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::MessagePack::MessagePackPrimitives__DecodeResult Read(::Il2CppObject* a1, ::System::UInt64* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKPRIMITIVES_DECODERS_READUINT64NEGATIVEFIXINT_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::MessagePackPrimitives__DecodeResult (*)(void*, ::Il2CppObject*, ::System::UInt64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKPRIMITIVES_DECODERS_READUINT64NEGATIVEFIXINT_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::MessagePack::MessagePackPrimitives__DecodeResult CallVirtual_Read(::Il2CppObject* a1, ::System::UInt64* a2, ::System::Int32* a3) {
        return ::unitysdk::invoke_virtual<::MessagePack::MessagePackPrimitives__DecodeResult>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackPrimitives__Decoders__ReadUInt64NegativeFixInt) == 0x10, "MessagePackPrimitives__Decoders__ReadUInt64NegativeFixInt size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack

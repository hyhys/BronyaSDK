#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/te/TextReader.h"

#define UNITYENGINE_UI_SIMPLESTRINGREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x216F3FF0)
#define UNITYENGINE_UI_SIMPLESTRINGREADER_RESET_OFFSET UNITYSDK_OFFSET(0x216F4010)
#define UNITYENGINE_UI_SIMPLESTRINGREADER_PEEK_OFFSET UNITYSDK_OFFSET(0x216F4020)
#define UNITYENGINE_UI_SIMPLESTRINGREADER_READ_OFFSET UNITYSDK_OFFSET(0x216F4080)

namespace UnityEngine::UI {
namespace offsets {
struct SimpleStringReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6783u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mContent = 0x18u;
    static constexpr ::std::size_t kField_pos = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216F3FF0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x216F4010u;
    static constexpr ::std::uintptr_t kRva_Peek = 0x216F4020u;
    static constexpr int kSlot_Peek = 9;
    static constexpr ::std::uintptr_t kRva_Read = 0x216F4080u;
    static constexpr int kSlot_Read = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleStringReader_TypeDefinitionIndex = 6783u;
#pragma pack(push, 1)
class SimpleStringReader : public ::System::IO::TextReader {
public:
    ::System::String* mContent; // 0x18
    ::System::Int32 pos; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216F3FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SIMPLESTRINGREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SIMPLESTRINGREADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x216F4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SIMPLESTRINGREADER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SIMPLESTRINGREADER_RESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Peek = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x216F4020u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::System::Int32 Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SIMPLESTRINGREADER_PEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SIMPLESTRINGREADER_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Peek() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Read = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x216F4080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SIMPLESTRINGREADER_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SIMPLESTRINGREADER_READ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleStringReader) == 0x28, "SimpleStringReader size mismatch");
static_assert(offsetof(SimpleStringReader, mContent) == 0x18, "SimpleStringReader.mContent offset mismatch");
static_assert(offsetof(SimpleStringReader, pos) == 0x20, "SimpleStringReader.pos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI

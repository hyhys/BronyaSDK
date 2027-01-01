#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/la/Label.h"
#include "unitysdk/types/mscorlib_137265/op/OpCode.h"

#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_DECLARELOCAL_OFFSET UNITYSDK_OFFSET(0x1E264100)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_DEFINELABEL_OFFSET UNITYSDK_OFFSET(0x1E264150)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET UNITYSDK_OFFSET(0x1E2641A0)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_2 UNITYSDK_OFFSET(0x1E2641F0)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_3 UNITYSDK_OFFSET(0x1E264240)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_4 UNITYSDK_OFFSET(0x1E264290)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_5 UNITYSDK_OFFSET(0x1E2642E0)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_6 UNITYSDK_OFFSET(0x1E264330)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_7 UNITYSDK_OFFSET(0x1E264380)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_8 UNITYSDK_OFFSET(0x1E2643D0)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_9 UNITYSDK_OFFSET(0x1E264420)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_10 UNITYSDK_OFFSET(0x1E264470)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_11 UNITYSDK_OFFSET(0x1E2644C0)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_12 UNITYSDK_OFFSET(0x1E264510)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_13 UNITYSDK_OFFSET(0x1E264560)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_14 UNITYSDK_OFFSET(0x1E2645B0)
#define SYSTEM_REFLECTION_EMIT_ILGENERATOR_MARKLABEL_OFFSET UNITYSDK_OFFSET(0x1E264600)

namespace System::Reflection::Emit {
namespace offsets {
struct ILGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 647u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DeclareLocal = 0x1E264100u;
    static constexpr int kSlot_DeclareLocal = 4;
    static constexpr ::std::uintptr_t kRva_DefineLabel = 0x1E264150u;
    static constexpr int kSlot_DefineLabel = 5;
    static constexpr ::std::uintptr_t kRva_Emit = 0x1E2641A0u;
    static constexpr int kSlot_Emit = 6;
    static constexpr ::std::uintptr_t kRva_Emit_2 = 0x1E2641F0u;
    static constexpr int kSlot_Emit_2 = 7;
    static constexpr ::std::uintptr_t kRva_Emit_3 = 0x1E264240u;
    static constexpr int kSlot_Emit_3 = 8;
    static constexpr ::std::uintptr_t kRva_Emit_4 = 0x1E264290u;
    static constexpr int kSlot_Emit_4 = 9;
    static constexpr ::std::uintptr_t kRva_Emit_5 = 0x1E2642E0u;
    static constexpr int kSlot_Emit_5 = 10;
    static constexpr ::std::uintptr_t kRva_Emit_6 = 0x1E264330u;
    static constexpr int kSlot_Emit_6 = 11;
    static constexpr ::std::uintptr_t kRva_Emit_7 = 0x1E264380u;
    static constexpr int kSlot_Emit_7 = 12;
    static constexpr ::std::uintptr_t kRva_Emit_8 = 0x1E2643D0u;
    static constexpr int kSlot_Emit_8 = 13;
    static constexpr ::std::uintptr_t kRva_Emit_9 = 0x1E264420u;
    static constexpr int kSlot_Emit_9 = 14;
    static constexpr ::std::uintptr_t kRva_Emit_10 = 0x1E264470u;
    static constexpr int kSlot_Emit_10 = 15;
    static constexpr ::std::uintptr_t kRva_Emit_11 = 0x1E2644C0u;
    static constexpr int kSlot_Emit_11 = 16;
    static constexpr ::std::uintptr_t kRva_Emit_12 = 0x1E264510u;
    static constexpr ::std::uintptr_t kRva_Emit_13 = 0x1E264560u;
    static constexpr int kSlot_Emit_13 = 17;
    static constexpr ::std::uintptr_t kRva_Emit_14 = 0x1E2645B0u;
    static constexpr int kSlot_Emit_14 = 18;
    static constexpr ::std::uintptr_t kRva_MarkLabel = 0x1E264600u;
    static constexpr int kSlot_MarkLabel = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILGenerator_TypeDefinitionIndex = 647u;
#pragma pack(push, 1)
class ILGenerator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DeclareLocal = ::System::Reflection::Emit::LocalBuilder* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_DeclareLocal { static constexpr ::std::uintptr_t rva = 0x1E264100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DeclareLocal"; using Fn = Fn_DeclareLocal; };
    ::System::Reflection::Emit::LocalBuilder* DeclareLocal(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_DECLARELOCAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::LocalBuilder* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_DECLARELOCAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::Emit::LocalBuilder* CallVirtual_DeclareLocal(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::Emit::LocalBuilder*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DefineLabel = ::System::Reflection::Emit::Label (*)(void*, const ::MethodInfo*);
    struct Hook_DefineLabel { static constexpr ::std::uintptr_t rva = 0x1E264150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DefineLabel"; using Fn = Fn_DefineLabel; };
    ::System::Reflection::Emit::Label DefineLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_DEFINELABEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::Label (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_DEFINELABEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Emit::Label CallVirtual_DefineLabel() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Emit::Label>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Emit = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, const ::MethodInfo*);
    struct Hook_Emit { static constexpr ::std::uintptr_t rva = 0x1E2641A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit; };
    ::System::Void Emit(::System::Reflection::Emit::OpCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit(::System::Reflection::Emit::OpCode a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Emit_2 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Byte, const ::MethodInfo*);
    struct Hook_Emit_2 { static constexpr ::std::uintptr_t rva = 0x1E2641F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_2; };
    ::System::Void Emit_2(::System::Reflection::Emit::OpCode a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit_2(::System::Reflection::Emit::OpCode a1, ::System::Byte a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_Emit_3 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Int16, const ::MethodInfo*);
    struct Hook_Emit_3 { static constexpr ::std::uintptr_t rva = 0x1E264240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_3; };
    ::System::Void Emit_3(::System::Reflection::Emit::OpCode a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit_3(::System::Reflection::Emit::OpCode a1, ::System::Int16 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_Emit_4 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Int32, const ::MethodInfo*);
    struct Hook_Emit_4 { static constexpr ::std::uintptr_t rva = 0x1E264290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_4; };
    ::System::Void Emit_4(::System::Reflection::Emit::OpCode a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit_4(::System::Reflection::Emit::OpCode a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_Emit_5 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Int64, const ::MethodInfo*);
    struct Hook_Emit_5 { static constexpr ::std::uintptr_t rva = 0x1E2642E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_5; };
    ::System::Void Emit_5(::System::Reflection::Emit::OpCode a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit_5(::System::Reflection::Emit::OpCode a1, ::System::Int64 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_Emit_6 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_Emit_6 { static constexpr ::std::uintptr_t rva = 0x1E264330u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_6; };
    ::System::Void Emit_6(::System::Reflection::Emit::OpCode a1, ::System::Reflection::ConstructorInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit_6(::System::Reflection::Emit::OpCode a1, ::System::Reflection::ConstructorInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_Emit_7 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Reflection::Emit::Label, const ::MethodInfo*);
    struct Hook_Emit_7 { static constexpr ::std::uintptr_t rva = 0x1E264380u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_7; };
    ::System::Void Emit_7(::System::Reflection::Emit::OpCode a1, ::System::Reflection::Emit::Label a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Reflection::Emit::Label, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit_7(::System::Reflection::Emit::OpCode a1, ::System::Reflection::Emit::Label a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_Emit_8 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::Il2CppArray<::System::Reflection::Emit::Label>*, const ::MethodInfo*);
    struct Hook_Emit_8 { static constexpr ::std::uintptr_t rva = 0x1E2643D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_8; };
    ::System::Void Emit_8(::System::Reflection::Emit::OpCode a1, ::Il2CppArray<::System::Reflection::Emit::Label>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::Il2CppArray<::System::Reflection::Emit::Label>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_8);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit_8(::System::Reflection::Emit::OpCode a1, ::Il2CppArray<::System::Reflection::Emit::Label>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_Emit_9 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_Emit_9 { static constexpr ::std::uintptr_t rva = 0x1E264420u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_9; };
    ::System::Void Emit_9(::System::Reflection::Emit::OpCode a1, ::System::Reflection::Emit::LocalBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_9);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit_9(::System::Reflection::Emit::OpCode a1, ::System::Reflection::Emit::LocalBuilder* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_Emit_10 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_Emit_10 { static constexpr ::std::uintptr_t rva = 0x1E264470u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_10; };
    ::System::Void Emit_10(::System::Reflection::Emit::OpCode a1, ::System::Reflection::FieldInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_10);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit_10(::System::Reflection::Emit::OpCode a1, ::System::Reflection::FieldInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_Emit_11 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_Emit_11 { static constexpr ::std::uintptr_t rva = 0x1E2644C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_11; };
    ::System::Void Emit_11(::System::Reflection::Emit::OpCode a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_11);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit_11(::System::Reflection::Emit::OpCode a1, ::System::Reflection::MethodInfo_* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_Emit_12 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::SByte, const ::MethodInfo*);
    struct Hook_Emit_12 { static constexpr ::std::uintptr_t rva = 0x1E264510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_12; };
    ::System::Void Emit_12(::System::Reflection::Emit::OpCode a1, ::System::SByte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_12);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Emit_13 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::String*, const ::MethodInfo*);
    struct Hook_Emit_13 { static constexpr ::std::uintptr_t rva = 0x1E264560u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_13; };
    ::System::Void Emit_13(::System::Reflection::Emit::OpCode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_13);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit_13(::System::Reflection::Emit::OpCode a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_Emit_14 = ::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Type*, const ::MethodInfo*);
    struct Hook_Emit_14 { static constexpr ::std::uintptr_t rva = 0x1E2645B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Emit"; using Fn = Fn_Emit_14; };
    ::System::Void Emit_14(::System::Reflection::Emit::OpCode a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::OpCode, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_EMIT_OFFSET_14);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Emit_14(::System::Reflection::Emit::OpCode a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_MarkLabel = ::System::Void (*)(void*, ::System::Reflection::Emit::Label, const ::MethodInfo*);
    struct Hook_MarkLabel { static constexpr ::std::uintptr_t rva = 0x1E264600u; static constexpr int slot = 19; static constexpr ::std::string_view name = "MarkLabel"; using Fn = Fn_MarkLabel; };
    ::System::Void MarkLabel(::System::Reflection::Emit::Label a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_ILGENERATOR_MARKLABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::Label, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_ILGENERATOR_MARKLABEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MarkLabel(::System::Reflection::Emit::Label a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILGenerator) == 0x10, "ILGenerator size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit

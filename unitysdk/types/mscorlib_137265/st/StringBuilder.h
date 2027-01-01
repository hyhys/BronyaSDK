#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"
#include "unitysdk/types/mscorlib_137265/pa/ParamsArray.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0EFA30)
#define SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0DAE80)
#define SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E0EFAD0)
#define SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E0EFA80)
#define SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1E0EFB90)
#define SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x1E0EFEB0)
#define SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x1E0F0010)
#define SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x1E0F5330)
#define SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_9 UNITYSDK_OFFSET(0x1E0F5360)
#define SYSTEM_TEXT_STRINGBUILDER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E0F0340)
#define SYSTEM_TEXT_STRINGBUILDER_VERIFYCLASSINVARIANT_OFFSET UNITYSDK_OFFSET(0x1E0F0560)
#define SYSTEM_TEXT_STRINGBUILDER_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x1E0F0540)
#define SYSTEM_TEXT_STRINGBUILDER_SET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x1E0F0590)
#define SYSTEM_TEXT_STRINGBUILDER_GET_MAXCAPACITY_OFFSET UNITYSDK_OFFSET(0x1E0F06A0)
#define SYSTEM_TEXT_STRINGBUILDER_ENSURECAPACITY_OFFSET UNITYSDK_OFFSET(0x1E0F06B0)
#define SYSTEM_TEXT_STRINGBUILDER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E0DAF90)
#define SYSTEM_TEXT_STRINGBUILDER_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E0F0760)
#define SYSTEM_TEXT_STRINGBUILDER_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E0F09F0)
#define SYSTEM_TEXT_STRINGBUILDER_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1E0DAEE0)
#define SYSTEM_TEXT_STRINGBUILDER_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1E0F0A10)
#define SYSTEM_TEXT_STRINGBUILDER_GET_CHARS_OFFSET UNITYSDK_OFFSET(0x1E0EC920)
#define SYSTEM_TEXT_STRINGBUILDER_SET_CHARS_OFFSET UNITYSDK_OFFSET(0x1E0ED670)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET UNITYSDK_OFFSET(0x1E0F0B60)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_2 UNITYSDK_OFFSET(0x1E0F0E10)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_3 UNITYSDK_OFFSET(0x1E0DAEF0)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDHELPER_OFFSET UNITYSDK_OFFSET(0x1E0F1150)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_4 UNITYSDK_OFFSET(0x1E0EE380)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDLINE_OFFSET UNITYSDK_OFFSET(0x1E0F1170)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDLINE_OFFSET_2 UNITYSDK_OFFSET(0x1E0F11E0)
#define SYSTEM_TEXT_STRINGBUILDER_COPYTO_OFFSET UNITYSDK_OFFSET(0x1E0F1250)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET UNITYSDK_OFFSET(0x1E0F15B0)
#define SYSTEM_TEXT_STRINGBUILDER_REMOVE_OFFSET UNITYSDK_OFFSET(0x1E0ED740)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_5 UNITYSDK_OFFSET(0x1E0F1CE0)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_6 UNITYSDK_OFFSET(0x1E0F1D00)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_7 UNITYSDK_OFFSET(0x1E0F1DB0)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_8 UNITYSDK_OFFSET(0x1E0EEF70)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_9 UNITYSDK_OFFSET(0x1E0F1E60)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_10 UNITYSDK_OFFSET(0x1E0F1F10)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_11 UNITYSDK_OFFSET(0x1E0F1FB0)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_12 UNITYSDK_OFFSET(0x1E0F2050)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_13 UNITYSDK_OFFSET(0x1E0F2100)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_14 UNITYSDK_OFFSET(0x1E0F21B0)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_15 UNITYSDK_OFFSET(0x1E0F2270)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_16 UNITYSDK_OFFSET(0x1E0F2320)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_17 UNITYSDK_OFFSET(0x1E0F23C0)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_18 UNITYSDK_OFFSET(0x1E0F2460)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_19 UNITYSDK_OFFSET(0x1E0F2500)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_2 UNITYSDK_OFFSET(0x1E0F2540)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_3 UNITYSDK_OFFSET(0x1E0F2690)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_4 UNITYSDK_OFFSET(0x1E0F26B0)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_5 UNITYSDK_OFFSET(0x1E0F2760)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_6 UNITYSDK_OFFSET(0x1E0F2810)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_7 UNITYSDK_OFFSET(0x1E0F28C0)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_8 UNITYSDK_OFFSET(0x1E0F28F0)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_9 UNITYSDK_OFFSET(0x1E0F2990)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_10 UNITYSDK_OFFSET(0x1E0F2B50)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_11 UNITYSDK_OFFSET(0x1E0F2C00)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_12 UNITYSDK_OFFSET(0x1E0F2CB0)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_13 UNITYSDK_OFFSET(0x1E0F2D70)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_14 UNITYSDK_OFFSET(0x1E0F2E30)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_15 UNITYSDK_OFFSET(0x1E0F2F00)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_16 UNITYSDK_OFFSET(0x1E0F2FB0)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_17 UNITYSDK_OFFSET(0x1E0F3060)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_18 UNITYSDK_OFFSET(0x1E0F3110)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET UNITYSDK_OFFSET(0x1E0F31C0)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_2 UNITYSDK_OFFSET(0x1E0F4380)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_3 UNITYSDK_OFFSET(0x1E0F43D0)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_4 UNITYSDK_OFFSET(0x1E0F4420)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_5 UNITYSDK_OFFSET(0x1E0F44D0)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_6 UNITYSDK_OFFSET(0x1E0F4510)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_7 UNITYSDK_OFFSET(0x1E0F4560)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_8 UNITYSDK_OFFSET(0x1E0F45A0)
#define SYSTEM_TEXT_STRINGBUILDER_FORMATERROR_OFFSET UNITYSDK_OFFSET(0x1E0F4680)
#define SYSTEM_TEXT_STRINGBUILDER_APPENDFORMATHELPER_OFFSET UNITYSDK_OFFSET(0x1E0F3210)
#define SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET UNITYSDK_OFFSET(0x1E0F46E0)
#define SYSTEM_TEXT_STRINGBUILDER_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E0F49C0)
#define SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET_2 UNITYSDK_OFFSET(0x1E0F4710)
#define SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET_3 UNITYSDK_OFFSET(0x1E0F4F90)
#define SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET_4 UNITYSDK_OFFSET(0x1E0F4FC0)
#define SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_20 UNITYSDK_OFFSET(0x1E0F0F60)
#define SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_19 UNITYSDK_OFFSET(0x1E0F25E0)
#define SYSTEM_TEXT_STRINGBUILDER_REPLACEALLINCHUNK_OFFSET UNITYSDK_OFFSET(0x1E0F4CC0)
#define SYSTEM_TEXT_STRINGBUILDER_STARTSWITH_OFFSET UNITYSDK_OFFSET(0x1E0F4B30)
#define SYSTEM_TEXT_STRINGBUILDER_REPLACEINPLACEATCHUNK_OFFSET UNITYSDK_OFFSET(0x1E0F1A20)
#define SYSTEM_TEXT_STRINGBUILDER_THREADSAFECOPY_OFFSET UNITYSDK_OFFSET(0x1E0EFE10)
#define SYSTEM_TEXT_STRINGBUILDER_THREADSAFECOPY_OFFSET_2 UNITYSDK_OFFSET(0x1E0F14C0)
#define SYSTEM_TEXT_STRINGBUILDER_FINDCHUNKFORINDEX_OFFSET UNITYSDK_OFFSET(0x1E0F0CF0)
#define SYSTEM_TEXT_STRINGBUILDER_FINDCHUNKFORBYTE_OFFSET UNITYSDK_OFFSET(0x1E0F5300)
#define SYSTEM_TEXT_STRINGBUILDER_NEXT_OFFSET UNITYSDK_OFFSET(0x1E0F52B0)
#define SYSTEM_TEXT_STRINGBUILDER_EXPANDBYABLOCK_OFFSET UNITYSDK_OFFSET(0x1E0F0D20)
#define SYSTEM_TEXT_STRINGBUILDER_MAKEROOM_OFFSET UNITYSDK_OFFSET(0x1E0F1720)
#define SYSTEM_TEXT_STRINGBUILDER_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x1E0F1C10)

namespace System::Text {
namespace offsets {
struct StringBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 498u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChunkChars = 0x10u;
    static constexpr ::std::size_t kField_m_ChunkPrevious = 0x18u;
    static constexpr ::std::size_t kField_m_ChunkLength = 0x20u;
    static constexpr ::std::size_t kField_m_ChunkOffset = 0x24u;
    static constexpr ::std::size_t kField_m_MaxCapacity = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0EFA30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0DAE80u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E0EFAD0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E0EFA80u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1E0EFB90u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x1E0EFEB0u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x1E0F0010u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x1E0F5330u;
    static constexpr ::std::uintptr_t kRva__ctor_9 = 0x1E0F5360u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x1E0F0340u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 4;
    static constexpr ::std::uintptr_t kRva_VerifyClassInvariant = 0x1E0F0560u;
    static constexpr ::std::uintptr_t kRva_get_Capacity = 0x1E0F0540u;
    static constexpr ::std::uintptr_t kRva_set_Capacity = 0x1E0F0590u;
    static constexpr ::std::uintptr_t kRva_get_MaxCapacity = 0x1E0F06A0u;
    static constexpr ::std::uintptr_t kRva_EnsureCapacity = 0x1E0F06B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E0DAF90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1E0F0760u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E0F09F0u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x1E0DAEE0u;
    static constexpr ::std::uintptr_t kRva_set_Length = 0x1E0F0A10u;
    static constexpr ::std::uintptr_t kRva_get_Chars = 0x1E0EC920u;
    static constexpr ::std::uintptr_t kRva_set_Chars = 0x1E0ED670u;
    static constexpr ::std::uintptr_t kRva_Append = 0x1E0F0B60u;
    static constexpr ::std::uintptr_t kRva_Append_2 = 0x1E0F0E10u;
    static constexpr ::std::uintptr_t kRva_Append_3 = 0x1E0DAEF0u;
    static constexpr ::std::uintptr_t kRva_AppendHelper = 0x1E0F1150u;
    static constexpr ::std::uintptr_t kRva_Append_4 = 0x1E0EE380u;
    static constexpr ::std::uintptr_t kRva_AppendLine = 0x1E0F1170u;
    static constexpr ::std::uintptr_t kRva_AppendLine_2 = 0x1E0F11E0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1E0F1250u;
    static constexpr ::std::uintptr_t kRva_Insert = 0x1E0F15B0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1E0ED740u;
    static constexpr ::std::uintptr_t kRva_Append_5 = 0x1E0F1CE0u;
    static constexpr ::std::uintptr_t kRva_Append_6 = 0x1E0F1D00u;
    static constexpr ::std::uintptr_t kRva_Append_7 = 0x1E0F1DB0u;
    static constexpr ::std::uintptr_t kRva_Append_8 = 0x1E0EEF70u;
    static constexpr ::std::uintptr_t kRva_Append_9 = 0x1E0F1E60u;
    static constexpr ::std::uintptr_t kRva_Append_10 = 0x1E0F1F10u;
    static constexpr ::std::uintptr_t kRva_Append_11 = 0x1E0F1FB0u;
    static constexpr ::std::uintptr_t kRva_Append_12 = 0x1E0F2050u;
    static constexpr ::std::uintptr_t kRva_Append_13 = 0x1E0F2100u;
    static constexpr ::std::uintptr_t kRva_Append_14 = 0x1E0F21B0u;
    static constexpr ::std::uintptr_t kRva_Append_15 = 0x1E0F2270u;
    static constexpr ::std::uintptr_t kRva_Append_16 = 0x1E0F2320u;
    static constexpr ::std::uintptr_t kRva_Append_17 = 0x1E0F23C0u;
    static constexpr ::std::uintptr_t kRva_Append_18 = 0x1E0F2460u;
    static constexpr ::std::uintptr_t kRva_Append_19 = 0x1E0F2500u;
    static constexpr ::std::uintptr_t kRva_Insert_2 = 0x1E0F2540u;
    static constexpr ::std::uintptr_t kRva_Insert_3 = 0x1E0F2690u;
    static constexpr ::std::uintptr_t kRva_Insert_4 = 0x1E0F26B0u;
    static constexpr ::std::uintptr_t kRva_Insert_5 = 0x1E0F2760u;
    static constexpr ::std::uintptr_t kRva_Insert_6 = 0x1E0F2810u;
    static constexpr ::std::uintptr_t kRva_Insert_7 = 0x1E0F28C0u;
    static constexpr ::std::uintptr_t kRva_Insert_8 = 0x1E0F28F0u;
    static constexpr ::std::uintptr_t kRva_Insert_9 = 0x1E0F2990u;
    static constexpr ::std::uintptr_t kRva_Insert_10 = 0x1E0F2B50u;
    static constexpr ::std::uintptr_t kRva_Insert_11 = 0x1E0F2C00u;
    static constexpr ::std::uintptr_t kRva_Insert_12 = 0x1E0F2CB0u;
    static constexpr ::std::uintptr_t kRva_Insert_13 = 0x1E0F2D70u;
    static constexpr ::std::uintptr_t kRva_Insert_14 = 0x1E0F2E30u;
    static constexpr ::std::uintptr_t kRva_Insert_15 = 0x1E0F2F00u;
    static constexpr ::std::uintptr_t kRva_Insert_16 = 0x1E0F2FB0u;
    static constexpr ::std::uintptr_t kRva_Insert_17 = 0x1E0F3060u;
    static constexpr ::std::uintptr_t kRva_Insert_18 = 0x1E0F3110u;
    static constexpr ::std::uintptr_t kRva_AppendFormat = 0x1E0F31C0u;
    static constexpr ::std::uintptr_t kRva_AppendFormat_2 = 0x1E0F4380u;
    static constexpr ::std::uintptr_t kRva_AppendFormat_3 = 0x1E0F43D0u;
    static constexpr ::std::uintptr_t kRva_AppendFormat_4 = 0x1E0F4420u;
    static constexpr ::std::uintptr_t kRva_AppendFormat_5 = 0x1E0F44D0u;
    static constexpr ::std::uintptr_t kRva_AppendFormat_6 = 0x1E0F4510u;
    static constexpr ::std::uintptr_t kRva_AppendFormat_7 = 0x1E0F4560u;
    static constexpr ::std::uintptr_t kRva_AppendFormat_8 = 0x1E0F45A0u;
    static constexpr ::std::uintptr_t kRva_FormatError = 0x1E0F4680u;
    static constexpr ::std::uintptr_t kRva_AppendFormatHelper = 0x1E0F3210u;
    static constexpr ::std::uintptr_t kRva_Replace = 0x1E0F46E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E0F49C0u;
    static constexpr ::std::uintptr_t kRva_Replace_2 = 0x1E0F4710u;
    static constexpr ::std::uintptr_t kRva_Replace_3 = 0x1E0F4F90u;
    static constexpr ::std::uintptr_t kRva_Replace_4 = 0x1E0F4FC0u;
    static constexpr ::std::uintptr_t kRva_Append_20 = 0x1E0F0F60u;
    static constexpr ::std::uintptr_t kRva_Insert_19 = 0x1E0F25E0u;
    static constexpr ::std::uintptr_t kRva_ReplaceAllInChunk = 0x1E0F4CC0u;
    static constexpr ::std::uintptr_t kRva_StartsWith = 0x1E0F4B30u;
    static constexpr ::std::uintptr_t kRva_ReplaceInPlaceAtChunk = 0x1E0F1A20u;
    static constexpr ::std::uintptr_t kRva_ThreadSafeCopy = 0x1E0EFE10u;
    static constexpr ::std::uintptr_t kRva_ThreadSafeCopy_2 = 0x1E0F14C0u;
    static constexpr ::std::uintptr_t kRva_FindChunkForIndex = 0x1E0F0CF0u;
    static constexpr ::std::uintptr_t kRva_FindChunkForByte = 0x1E0F5300u;
    static constexpr ::std::uintptr_t kRva_Next = 0x1E0F52B0u;
    static constexpr ::std::uintptr_t kRva_ExpandByABlock = 0x1E0F0D20u;
    static constexpr ::std::uintptr_t kRva_MakeRoom = 0x1E0F1720u;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x1E0F1C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringBuilder_TypeDefinitionIndex = 498u;
#pragma pack(push, 1)
class StringBuilder : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Char>* m_ChunkChars; // 0x10
    ::System::Text::StringBuilder* m_ChunkPrevious; // 0x18
    ::System::Int32 m_ChunkLength; // 0x20
    ::System::Int32 m_ChunkOffset; // 0x24
    ::System::Int32 m_MaxCapacity; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0EFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0DAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E0EFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E0EFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1E0EFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x1E0EFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x1E0F0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x1E0F5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_8);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_9 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook__ctor_9 { static constexpr ::std::uintptr_t rva = 0x1E0F5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_9; };
    ::System::Void _ctor_9(::System::Int32 a1, ::System::Int32 a2, ::System::Text::StringBuilder* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_CTOR_OFFSET_9);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E0F0340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_VerifyClassInvariant = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_VerifyClassInvariant { static constexpr ::std::uintptr_t rva = 0x1E0F0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyClassInvariant"; using Fn = Fn_VerifyClassInvariant; };
    ::System::Void VerifyClassInvariant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_VERIFYCLASSINVARIANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_VERIFYCLASSINVARIANT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Capacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Capacity { static constexpr ::std::uintptr_t rva = 0x1E0F0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Capacity"; using Fn = Fn_get_Capacity; };
    ::System::Int32 get_Capacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_GET_CAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_GET_CAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Capacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Capacity { static constexpr ::std::uintptr_t rva = 0x1E0F0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Capacity"; using Fn = Fn_set_Capacity; };
    ::System::Void set_Capacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_SET_CAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_SET_CAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxCapacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCapacity { static constexpr ::std::uintptr_t rva = 0x1E0F06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCapacity"; using Fn = Fn_get_MaxCapacity; };
    ::System::Int32 get_MaxCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_GET_MAXCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_GET_MAXCAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureCapacity = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureCapacity { static constexpr ::std::uintptr_t rva = 0x1E0F06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureCapacity"; using Fn = Fn_EnsureCapacity; };
    ::System::Int32 EnsureCapacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_ENSURECAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_ENSURECAPACITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E0DAF90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1E0F0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Text::StringBuilder* (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E0F09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Text::StringBuilder* Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_CLEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_CLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x1E0DAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Length = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Length { static constexpr ::std::uintptr_t rva = 0x1E0F0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Length"; using Fn = Fn_set_Length; };
    ::System::Void set_Length(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_SET_LENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_SET_LENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Chars = ::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Chars { static constexpr ::std::uintptr_t rva = 0x1E0EC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chars"; using Fn = Fn_get_Chars; };
    ::System::Char get_Chars(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_GET_CHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_GET_CHARS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Chars = ::System::Void (*)(void*, ::System::Int32, ::System::Char, const ::MethodInfo*);
    struct Hook_set_Chars { static constexpr ::std::uintptr_t rva = 0x1E0ED670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Chars"; using Fn = Fn_set_Chars; };
    ::System::Void set_Chars(::System::Int32 a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_SET_CHARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_SET_CHARS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Append = ::System::Text::StringBuilder* (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0x1E0F0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::System::Text::StringBuilder* Append(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Append_2 = ::System::Text::StringBuilder* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Append_2 { static constexpr ::std::uintptr_t rva = 0x1E0F0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_2; };
    ::System::Text::StringBuilder* Append_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Append_3 = ::System::Text::StringBuilder* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Append_3 { static constexpr ::std::uintptr_t rva = 0x1E0DAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_3; };
    ::System::Text::StringBuilder* Append_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendHelper = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendHelper { static constexpr ::std::uintptr_t rva = 0x1E0F1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendHelper"; using Fn = Fn_AppendHelper; };
    ::System::Void AppendHelper(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPENDHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPENDHELPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_4 = ::System::Text::StringBuilder* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Append_4 { static constexpr ::std::uintptr_t rva = 0x1E0EE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_4; };
    ::System::Text::StringBuilder* Append_4(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AppendLine = ::System::Text::StringBuilder* (*)(void*, const ::MethodInfo*);
    struct Hook_AppendLine { static constexpr ::std::uintptr_t rva = 0x1E0F1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendLine"; using Fn = Fn_AppendLine; };
    ::System::Text::StringBuilder* AppendLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPENDLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPENDLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AppendLine_2 = ::System::Text::StringBuilder* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendLine_2 { static constexpr ::std::uintptr_t rva = 0x1E0F11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendLine"; using Fn = Fn_AppendLine_2; };
    ::System::Text::StringBuilder* AppendLine_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPENDLINE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPENDLINE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1E0F1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::System::Int32 a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Insert = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Insert { static constexpr ::std::uintptr_t rva = 0x1E0F15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert; };
    ::System::Text::StringBuilder* Insert(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Remove = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1E0ED740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Text::StringBuilder* Remove(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_REMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_REMOVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Append_5 = ::System::Text::StringBuilder* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Append_5 { static constexpr ::std::uintptr_t rva = 0x1E0F1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_5; };
    ::System::Text::StringBuilder* Append_5(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_6 = ::System::Text::StringBuilder* (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_Append_6 { static constexpr ::std::uintptr_t rva = 0x1E0F1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_6; };
    ::System::Text::StringBuilder* Append_6(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_6);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_7 = ::System::Text::StringBuilder* (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_Append_7 { static constexpr ::std::uintptr_t rva = 0x1E0F1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_7; };
    ::System::Text::StringBuilder* Append_7(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_7);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_8 = ::System::Text::StringBuilder* (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Append_8 { static constexpr ::std::uintptr_t rva = 0x1E0EEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_8; };
    ::System::Text::StringBuilder* Append_8(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_8);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_9 = ::System::Text::StringBuilder* (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_Append_9 { static constexpr ::std::uintptr_t rva = 0x1E0F1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_9; };
    ::System::Text::StringBuilder* Append_9(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_9);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_10 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Append_10 { static constexpr ::std::uintptr_t rva = 0x1E0F1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_10; };
    ::System::Text::StringBuilder* Append_10(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_10);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_11 = ::System::Text::StringBuilder* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_Append_11 { static constexpr ::std::uintptr_t rva = 0x1E0F1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_11; };
    ::System::Text::StringBuilder* Append_11(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_11);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_12 = ::System::Text::StringBuilder* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Append_12 { static constexpr ::std::uintptr_t rva = 0x1E0F2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_12; };
    ::System::Text::StringBuilder* Append_12(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_12 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_12);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_13 = ::System::Text::StringBuilder* (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_Append_13 { static constexpr ::std::uintptr_t rva = 0x1E0F2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_13; };
    ::System::Text::StringBuilder* Append_13(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_13 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_13);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_14 = ::System::Text::StringBuilder* (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Append_14 { static constexpr ::std::uintptr_t rva = 0x1E0F21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_14; };
    ::System::Text::StringBuilder* Append_14(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_14 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_14);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_15 = ::System::Text::StringBuilder* (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_Append_15 { static constexpr ::std::uintptr_t rva = 0x1E0F2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_15; };
    ::System::Text::StringBuilder* Append_15(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_15 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_15);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_16 = ::System::Text::StringBuilder* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Append_16 { static constexpr ::std::uintptr_t rva = 0x1E0F2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_16; };
    ::System::Text::StringBuilder* Append_16(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_16 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_16);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_17 = ::System::Text::StringBuilder* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Append_17 { static constexpr ::std::uintptr_t rva = 0x1E0F23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_17; };
    ::System::Text::StringBuilder* Append_17(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_17 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_17);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_18 = ::System::Text::StringBuilder* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Append_18 { static constexpr ::std::uintptr_t rva = 0x1E0F2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_18; };
    ::System::Text::StringBuilder* Append_18(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_18 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_18);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Append_19 = ::System::Text::StringBuilder* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_Append_19 { static constexpr ::std::uintptr_t rva = 0x1E0F2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_19; };
    ::System::Text::StringBuilder* Append_19(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_19 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_19);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Insert_2 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_Insert_2 { static constexpr ::std::uintptr_t rva = 0x1E0F2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_2; };
    ::System::Text::StringBuilder* Insert_2(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_3 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Insert_3 { static constexpr ::std::uintptr_t rva = 0x1E0F2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_3; };
    ::System::Text::StringBuilder* Insert_3(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_4 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::SByte, const ::MethodInfo*);
    struct Hook_Insert_4 { static constexpr ::std::uintptr_t rva = 0x1E0F26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_4; };
    ::System::Text::StringBuilder* Insert_4(::System::Int32 a1, ::System::SByte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_5 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Byte, const ::MethodInfo*);
    struct Hook_Insert_5 { static constexpr ::std::uintptr_t rva = 0x1E0F2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_5; };
    ::System::Text::StringBuilder* Insert_5(::System::Int32 a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_6 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Int16, const ::MethodInfo*);
    struct Hook_Insert_6 { static constexpr ::std::uintptr_t rva = 0x1E0F2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_6; };
    ::System::Text::StringBuilder* Insert_6(::System::Int32 a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_7 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Char, const ::MethodInfo*);
    struct Hook_Insert_7 { static constexpr ::std::uintptr_t rva = 0x1E0F28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_7; };
    ::System::Text::StringBuilder* Insert_7(::System::Int32 a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_7);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_8 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_Insert_8 { static constexpr ::std::uintptr_t rva = 0x1E0F28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_8; };
    ::System::Text::StringBuilder* Insert_8(::System::Int32 a1, ::Il2CppArray<::System::Char>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_8);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_9 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Insert_9 { static constexpr ::std::uintptr_t rva = 0x1E0F2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_9; };
    ::System::Text::StringBuilder* Insert_9(::System::Int32 a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_9);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Insert_10 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Insert_10 { static constexpr ::std::uintptr_t rva = 0x1E0F2B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_10; };
    ::System::Text::StringBuilder* Insert_10(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_10);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_11 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_Insert_11 { static constexpr ::std::uintptr_t rva = 0x1E0F2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_11; };
    ::System::Text::StringBuilder* Insert_11(::System::Int32 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_11);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_12 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_Insert_12 { static constexpr ::std::uintptr_t rva = 0x1E0F2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_12; };
    ::System::Text::StringBuilder* Insert_12(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_12 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_12);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_13 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Double, const ::MethodInfo*);
    struct Hook_Insert_13 { static constexpr ::std::uintptr_t rva = 0x1E0F2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_13; };
    ::System::Text::StringBuilder* Insert_13(::System::Int32 a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_13 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_13);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_14 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Decimal, const ::MethodInfo*);
    struct Hook_Insert_14 { static constexpr ::std::uintptr_t rva = 0x1E0F2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_14; };
    ::System::Text::StringBuilder* Insert_14(::System::Int32 a1, ::System::Decimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_14 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_14);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_15 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::UInt16, const ::MethodInfo*);
    struct Hook_Insert_15 { static constexpr ::std::uintptr_t rva = 0x1E0F2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_15; };
    ::System::Text::StringBuilder* Insert_15(::System::Int32 a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_15 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_15);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_16 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Insert_16 { static constexpr ::std::uintptr_t rva = 0x1E0F2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_16; };
    ::System::Text::StringBuilder* Insert_16(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_16 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_16);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_17 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Insert_17 { static constexpr ::std::uintptr_t rva = 0x1E0F3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_17; };
    ::System::Text::StringBuilder* Insert_17(::System::Int32 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_17 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_17);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_18 = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Insert_18 { static constexpr ::std::uintptr_t rva = 0x1E0F3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_18; };
    ::System::Text::StringBuilder* Insert_18(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_18 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_18);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendFormat = ::System::Text::StringBuilder* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AppendFormat { static constexpr ::std::uintptr_t rva = 0x1E0F31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendFormat"; using Fn = Fn_AppendFormat; };
    ::System::Text::StringBuilder* AppendFormat(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendFormat_2 = ::System::Text::StringBuilder* (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AppendFormat_2 { static constexpr ::std::uintptr_t rva = 0x1E0F4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendFormat"; using Fn = Fn_AppendFormat_2; };
    ::System::Text::StringBuilder* AppendFormat_2(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AppendFormat_3 = ::System::Text::StringBuilder* (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AppendFormat_3 { static constexpr ::std::uintptr_t rva = 0x1E0F43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendFormat"; using Fn = Fn_AppendFormat_3; };
    ::System::Text::StringBuilder* AppendFormat_3(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AppendFormat_4 = ::System::Text::StringBuilder* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AppendFormat_4 { static constexpr ::std::uintptr_t rva = 0x1E0F4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendFormat"; using Fn = Fn_AppendFormat_4; };
    ::System::Text::StringBuilder* AppendFormat_4(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendFormat_5 = ::System::Text::StringBuilder* (*)(void*, ::System::IFormatProvider*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AppendFormat_5 { static constexpr ::std::uintptr_t rva = 0x1E0F44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendFormat"; using Fn = Fn_AppendFormat_5; };
    ::System::Text::StringBuilder* AppendFormat_5(::System::IFormatProvider* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::IFormatProvider*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AppendFormat_6 = ::System::Text::StringBuilder* (*)(void*, ::System::IFormatProvider*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AppendFormat_6 { static constexpr ::std::uintptr_t rva = 0x1E0F4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendFormat"; using Fn = Fn_AppendFormat_6; };
    ::System::Text::StringBuilder* AppendFormat_6(::System::IFormatProvider* a1, ::System::String* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::IFormatProvider*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_6);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AppendFormat_7 = ::System::Text::StringBuilder* (*)(void*, ::System::IFormatProvider*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AppendFormat_7 { static constexpr ::std::uintptr_t rva = 0x1E0F4560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendFormat"; using Fn = Fn_AppendFormat_7; };
    ::System::Text::StringBuilder* AppendFormat_7(::System::IFormatProvider* a1, ::System::String* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::IFormatProvider*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_7);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AppendFormat_8 = ::System::Text::StringBuilder* (*)(void*, ::System::IFormatProvider*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AppendFormat_8 { static constexpr ::std::uintptr_t rva = 0x1E0F45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendFormat"; using Fn = Fn_AppendFormat_8; };
    ::System::Text::StringBuilder* AppendFormat_8(::System::IFormatProvider* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::IFormatProvider*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMAT_OFFSET_8);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatError = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FormatError { static constexpr ::std::uintptr_t rva = 0x1E0F4680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatError"; using Fn = Fn_FormatError; };
    static ::System::Void FormatError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_FORMATERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_FORMATERROR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AppendFormatHelper = ::System::Text::StringBuilder* (*)(void*, ::System::IFormatProvider*, ::System::String*, ::System::ParamsArray, const ::MethodInfo*);
    struct Hook_AppendFormatHelper { static constexpr ::std::uintptr_t rva = 0x1E0F3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendFormatHelper"; using Fn = Fn_AppendFormatHelper; };
    ::System::Text::StringBuilder* AppendFormatHelper(::System::IFormatProvider* a1, ::System::String* a2, ::System::ParamsArray a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPENDFORMATHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::IFormatProvider*, ::System::String*, ::System::ParamsArray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPENDFORMATHELPER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Replace = ::System::Text::StringBuilder* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Replace { static constexpr ::std::uintptr_t rva = 0x1E0F46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace; };
    ::System::Text::StringBuilder* Replace(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E0F49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Replace_2 = ::System::Text::StringBuilder* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Replace_2 { static constexpr ::std::uintptr_t rva = 0x1E0F4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace_2; };
    ::System::Text::StringBuilder* Replace_2(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Replace_3 = ::System::Text::StringBuilder* (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_Replace_3 { static constexpr ::std::uintptr_t rva = 0x1E0F4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace_3; };
    ::System::Text::StringBuilder* Replace_3(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Replace_4 = ::System::Text::StringBuilder* (*)(void*, ::System::Char, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Replace_4 { static constexpr ::std::uintptr_t rva = 0x1E0F4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace_4; };
    ::System::Text::StringBuilder* Replace_4(::System::Char a1, ::System::Char a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Char, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_REPLACE_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Append_20 = ::System::Text::StringBuilder* (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Append_20 { static constexpr ::std::uintptr_t rva = 0x1E0F0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append_20; };
    ::System::Text::StringBuilder* Append_20(::System::Char* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_20 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_APPEND_OFFSET_20);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Insert_19 = ::System::Void (*)(void*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Insert_19 { static constexpr ::std::uintptr_t rva = 0x1E0F25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Insert"; using Fn = Fn_Insert_19; };
    ::System::Void Insert_19(::System::Int32 a1, ::System::Char* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_19 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_INSERT_OFFSET_19);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReplaceAllInChunk = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Text::StringBuilder*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ReplaceAllInChunk { static constexpr ::std::uintptr_t rva = 0x1E0F4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceAllInChunk"; using Fn = Fn_ReplaceAllInChunk; };
    ::System::Void ReplaceAllInChunk(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, ::System::Text::StringBuilder* a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_REPLACEALLINCHUNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Text::StringBuilder*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_REPLACEALLINCHUNK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_StartsWith = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_StartsWith { static constexpr ::std::uintptr_t rva = 0x1E0F4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartsWith"; using Fn = Fn_StartsWith; };
    ::System::Boolean StartsWith(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_STARTSWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_STARTSWITH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReplaceInPlaceAtChunk = ::System::Void (*)(void*, ::System::Text::StringBuilder**, ::System::Int32*, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReplaceInPlaceAtChunk { static constexpr ::std::uintptr_t rva = 0x1E0F1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceInPlaceAtChunk"; using Fn = Fn_ReplaceInPlaceAtChunk; };
    ::System::Void ReplaceInPlaceAtChunk(::System::Text::StringBuilder** a1, ::System::Int32* a2, ::System::Char* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_REPLACEINPLACEATCHUNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder**, ::System::Int32*, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_REPLACEINPLACEATCHUNK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ThreadSafeCopy = ::System::Void (*)(::System::Char*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ThreadSafeCopy { static constexpr ::std::uintptr_t rva = 0x1E0EFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThreadSafeCopy"; using Fn = Fn_ThreadSafeCopy; };
    static ::System::Void ThreadSafeCopy(::System::Char* a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_THREADSAFECOPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Char*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_THREADSAFECOPY_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ThreadSafeCopy_2 = ::System::Void (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ThreadSafeCopy_2 { static constexpr ::std::uintptr_t rva = 0x1E0F14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThreadSafeCopy"; using Fn = Fn_ThreadSafeCopy_2; };
    static ::System::Void ThreadSafeCopy_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Char>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_THREADSAFECOPY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_THREADSAFECOPY_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FindChunkForIndex = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindChunkForIndex { static constexpr ::std::uintptr_t rva = 0x1E0F0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindChunkForIndex"; using Fn = Fn_FindChunkForIndex; };
    ::System::Text::StringBuilder* FindChunkForIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_FINDCHUNKFORINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_FINDCHUNKFORINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindChunkForByte = ::System::Text::StringBuilder* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindChunkForByte { static constexpr ::std::uintptr_t rva = 0x1E0F5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindChunkForByte"; using Fn = Fn_FindChunkForByte; };
    ::System::Text::StringBuilder* FindChunkForByte(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_FINDCHUNKFORBYTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_FINDCHUNKFORBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Next = ::System::Text::StringBuilder* (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_Next { static constexpr ::std::uintptr_t rva = 0x1E0F52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Next"; using Fn = Fn_Next; };
    ::System::Text::StringBuilder* Next(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_NEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExpandByABlock = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ExpandByABlock { static constexpr ::std::uintptr_t rva = 0x1E0F0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandByABlock"; using Fn = Fn_ExpandByABlock; };
    ::System::Void ExpandByABlock(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_EXPANDBYABLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_EXPANDBYABLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeRoom = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder**, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeRoom { static constexpr ::std::uintptr_t rva = 0x1E0F1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeRoom"; using Fn = Fn_MakeRoom; };
    ::System::Void MakeRoom(::System::Int32 a1, ::System::Int32 a2, ::System::Text::StringBuilder** a3, ::System::Int32* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_MAKEROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder**, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_MAKEROOM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Remove_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x1E0F1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::System::Void Remove_2(::System::Int32 a1, ::System::Int32 a2, ::System::Text::StringBuilder** a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDER_REMOVE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Text::StringBuilder**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDER_REMOVE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringBuilder) == 0x30, "StringBuilder size mismatch");
static_assert(offsetof(StringBuilder, m_ChunkChars) == 0x10, "StringBuilder.m_ChunkChars offset mismatch");
static_assert(offsetof(StringBuilder, m_ChunkPrevious) == 0x18, "StringBuilder.m_ChunkPrevious offset mismatch");
static_assert(offsetof(StringBuilder, m_ChunkLength) == 0x20, "StringBuilder.m_ChunkLength offset mismatch");
static_assert(offsetof(StringBuilder, m_ChunkOffset) == 0x24, "StringBuilder.m_ChunkOffset offset mismatch");
static_assert(offsetof(StringBuilder, m_MaxCapacity) == 0x28, "StringBuilder.m_MaxCapacity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text

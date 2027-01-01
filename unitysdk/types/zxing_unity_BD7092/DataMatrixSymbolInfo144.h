#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/SymbolInfo.h"

#define ZXING_DATAMATRIX_ENCODER_DATAMATRIXSYMBOLINFO144_CTOR_OFFSET UNITYSDK_OFFSET(0x21856140)
#define ZXING_DATAMATRIX_ENCODER_DATAMATRIXSYMBOLINFO144_GETINTERLEAVEDBLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0x21856200)
#define ZXING_DATAMATRIX_ENCODER_DATAMATRIXSYMBOLINFO144_GETDATALENGTHFORINTERLEAVEDBLOCK_OFFSET UNITYSDK_OFFSET(0x21856210)

namespace ZXing::Datamatrix::Encoder {
namespace offsets {
struct DataMatrixSymbolInfo144_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7068u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21856140u;
    static constexpr ::std::uintptr_t kRva_getInterleavedBlockCount = 0x21856200u;
    static constexpr int kSlot_getInterleavedBlockCount = 4;
    static constexpr ::std::uintptr_t kRva_getDataLengthForInterleavedBlock = 0x21856210u;
    static constexpr int kSlot_getDataLengthForInterleavedBlock = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DataMatrixSymbolInfo144_TypeDefinitionIndex = 7068u;
#pragma pack(push, 1)
class DataMatrixSymbolInfo144 : public ::ZXing::Datamatrix::Encoder::SymbolInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21856140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DATAMATRIXSYMBOLINFO144_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DATAMATRIXSYMBOLINFO144_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getInterleavedBlockCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_getInterleavedBlockCount { static constexpr ::std::uintptr_t rva = 0x21856200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "getInterleavedBlockCount"; using Fn = Fn_getInterleavedBlockCount; };
    ::System::Int32 getInterleavedBlockCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DATAMATRIXSYMBOLINFO144_GETINTERLEAVEDBLOCKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DATAMATRIXSYMBOLINFO144_GETINTERLEAVEDBLOCKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_getInterleavedBlockCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_getDataLengthForInterleavedBlock = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getDataLengthForInterleavedBlock { static constexpr ::std::uintptr_t rva = 0x21856210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "getDataLengthForInterleavedBlock"; using Fn = Fn_getDataLengthForInterleavedBlock; };
    ::System::Int32 getDataLengthForInterleavedBlock(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_DATAMATRIX_ENCODER_DATAMATRIXSYMBOLINFO144_GETDATALENGTHFORINTERLEAVEDBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_DATAMATRIX_ENCODER_DATAMATRIXSYMBOLINFO144_GETDATALENGTHFORINTERLEAVEDBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_getDataLengthForInterleavedBlock(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DataMatrixSymbolInfo144) == 0x30, "DataMatrixSymbolInfo144 size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Datamatrix::Encoder
